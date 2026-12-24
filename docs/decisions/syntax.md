# Syntax highlighting (#14)

**Decision: the C Tree-sitter runtime and the upstream grammars through FFI, not `pkg/tree_sitter`.**

gcode's colors come from the upstream grammars, their queries and the interface kit's highlighter. `pkg/tree_sitter`
(Blood 0.0.22) bundles one external scanner (JavaScript) while most of these grammars need one, has a simpler error
recovery than upstream, and reads `.bstb` tables for which there is no generator. Running the same C gives the same
trees. `ws.syntax` ports what sits on top of it: query predicates, injections, the capture precedence, the themes and
folding.

## Where the C comes from

The generated parsers are about half a gigabyte, so they are not committed. `scripts/fetch-grammars.sh` downloads the
crates.io releases that gcode `v0.104.0` locks into `crates/syntax/vendor` (ignored by git), checks each against
`scripts/grammars.sha256`, and turns the queries into byte arrays. It must run before `blood check`, `test` or `build`.
The code is used unmodified; every crate is MIT licensed. gcode's own queries are kept in `crates/syntax/queries`;
`julia.scm` keeps the notice in `julia.LICENSE`.

## Differences from gcode

- Injected languages are all parsed at once. gcode puts off layers beyond 512 and limits the time of a parse.
- gcode's kit highlights on a background thread when a parse is slow; here the caller chooses where `update` runs.
