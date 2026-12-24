#!/bin/sh
# A deterministic stdio server for the language client integration tests. The first argument names
# the scenario.

carriage_return=$(printf '\r')

# Reads one framed message into `body`; fails at the end of the input.
receive() {
  length=
  while IFS= read -r line; do
    line=${line%"$carriage_return"}
    [ -z "$line" ] && break
    case $line in
      "Content-Length: "*) length=${line#Content-Length: } ;;
    esac
  done
  [ -n "$length" ] || return 1
  body=$(dd bs=1 count="$length" 2>/dev/null)
}

# Writes one framed message.
send() {
  size=$(printf '%s' "$1" | wc -c | tr -d ' ')
  printf 'Content-Length: %s\r\n\r\n%s' "$size" "$1"
}

# The request id, the document version and the document address of the last message.
message_id() { printf '%s' "$body" | sed -n 's/.*"id":\([0-9]*\).*/\1/p'; }
message_version() { printf '%s' "$body" | sed -n 's/.*"version":\([0-9]*\).*/\1/p'; }
message_uri() { printf '%s' "$body" | sed -n 's/.*"uri":"\([^"]*\)".*/\1/p'; }

# Reads the next message and stops unless it holds the given text.
expect() {
  receive || exit 1
  case $body in
    *"$1"*) ;;
    *)
      echo "unexpected message: $body" >&2
      exit 1
      ;;
  esac
}

# Publishes semantic results apart from diagnostics and answers an outdated request after an edit.
semantic_session() {
  case $body in
    *'"semanticTokens":{"requests":{"full":true}'*) ;;
    *) exit 1 ;;
  esac
  send '{"jsonrpc":"2.0","id":0,"result":{"capabilities":{"textDocumentSync":1,"semanticTokensProvider":{"full":true,"legend":{"tokenTypes":["function","variable","comment"],"tokenModifiers":["readonly"]}}}}}'
  expect '"method":"initialized"'
  expect '"text":"🦀 handleClick\r\ntotalPages"'
  uri=$(message_uri)
  version=$(message_version)
  expect '"method":"textDocument/semanticTokens/full"'
  # UTF-16 offsets after an emoji, and a column that starts over after a CRLF line.
  send "{\"jsonrpc\":\"2.0\",\"id\":$(message_id),\"result\":{\"data\":[0,3,11,0,0,1,0,10,1,1]}}"
  send "{\"jsonrpc\":\"2.0\",\"method\":\"textDocument/publishDiagnostics\",\"params\":{\"uri\":\"$uri\",\"version\":$version,\"diagnostics\":[]}}"
  expect '"method":"textDocument/didChange"'
  expect '"method":"textDocument/semanticTokens/full"'
  stale=$(message_id)
  expect '"method":"textDocument/didChange"'
  expect '"method":"textDocument/semanticTokens/full"'
  current=$(message_id)
  # The first reply is stale. The current one skips an unmapped role but keeps its coordinate.
  send "{\"jsonrpc\":\"2.0\",\"id\":$stale,\"result\":{\"data\":[]}}"
  send "{\"jsonrpc\":\"2.0\",\"id\":$current,\"result\":{\"data\":[0,0,3,2,0,0,4,11,0,0]}}"
  cat >/dev/null
}

scenario=$1
expect '"method":"initialize"'
case $scenario in
  semantic)
    semantic_session
    exit 0
    ;;
  oversized)
    printf 'Content-Length: 1000000000\r\n\r\n'
    cat >/dev/null
    exit 0
    ;;
  truncated)
    printf 'Content-Length: 200\r\n\r\n{}'
    exit 0
    ;;
  malformed)
    printf 'Content-Length: 3\r\n\r\n{{{'
    cat >/dev/null
    exit 0
    ;;
esac

# The client can queue documents while the initialization is pending.
sleep 0.1
send '{"jsonrpc":"2.0","id":0,"result":{"capabilities":{"textDocumentSync":2,"documentFormattingProvider":true}}}'
expect '"method":"initialized"'
expect '"method":"textDocument/didOpen"'
case $body in
  *'"text":"🦀 workspace"'*) ;;
  *) exit 1 ;;
esac
uri=$(message_uri)
version=$(message_version)
send "{\"jsonrpc\":\"2.0\",\"method\":\"textDocument/publishDiagnostics\",\"params\":{\"uri\":\"$uri\",\"version\":$((version - 1)),\"diagnostics\":[]}}"
send "{\"jsonrpc\":\"2.0\",\"method\":\"textDocument/publishDiagnostics\",\"params\":{\"uri\":\"$uri\",\"version\":$version,\"diagnostics\":[{\"severity\":1,\"message\":\"Current diagnostic\",\"range\":{\"start\":{\"line\":0,\"character\":2},\"end\":{\"line\":0,\"character\":4}}}]}}"
if [ "$scenario" = exit ]; then
  dd bs=1 count=1 >/dev/null 2>&1
  exit 0
fi

while receive; do
  id=$(message_id)
  case $body in
    *'"method":"textDocument/didChange"'*)
      case $body in
        *'"text":"🦀 new text"'*'"end":{"line":0,"character":12}'*) ;;
        *) exit 1 ;;
      esac
      ;;
    *'"method":"textDocument/hover"'*)
      send "{\"jsonrpc\":\"2.0\",\"id\":$id,\"result\":{\"contents\":{\"kind\":\"markdown\",\"value\":\"**string**\"}}}"
      ;;
    *'"method":"textDocument/completion"'*)
      send "{\"jsonrpc\":\"2.0\",\"id\":$id,\"result\":{\"isIncomplete\":false,\"items\":[{\"label\":\"workspace\"}]}}"
      ;;
    *'"method":"textDocument/formatting"'*)
      send "{\"jsonrpc\":\"2.0\",\"id\":$id,\"result\":[{\"range\":{\"start\":{\"line\":0,\"character\":2},\"end\":{\"line\":0,\"character\":12}},\"newText\":\" workspace formatted\"}]}"
      ;;
    *'"method":"test/error"'*)
      send "{\"jsonrpc\":\"2.0\",\"id\":$id,\"error\":{\"code\":-32603,\"message\":\"Formatter refused\"}}"
      ;;
  esac
done
