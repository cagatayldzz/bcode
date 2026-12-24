# Language

English for all project-owned identifiers, comments, UI text, logs, tests, docs and scripts. Conversation may use the user's language.

# Blood

Read `blood guide` before writing Blood, and `blood guide std` for the standard library. The compiler version is pinned
(`docs/toolchain.md`). After a change run `blood check`, `blood test` and `blood lint`.

# Formatting

LF and a final newline. 4 spaces in `.blood` files, 2 elsewhere (`.editorconfig`).

# Code comments

Write an English explanation immediately above every new item (`///` for documented items), and above new or changed logic
blocks to explain their purpose. Update comments when behavior changes.

# Layout

See `docs/layout.md`. The product's name is written in `product.toml` only; after changing it run `blood run ws.genproduct.main`.
Never write the product name in code, identifiers, file names or tests. Keep `apps/desktop` a thin entry point. One language per
file: no shell, AppleScript or SQL inside a Blood string.

# Port

bCode is a 1:1 port of [gcode `v0.104.0`](https://github.com/cagatayldzz/gcode/tree/v0.104.0); later gcode changes are out of scope.
The inventory is `docs/parity.md`; mark its rows as work lands. Work is tracked in issue #41. It is
experimental and separate from gCode: never read-write gCode's data directory or Keychain entries.
