# Layout

```text
apps/desktop        the executable (ws.desktop): calls ws.app.run(), nothing else
crates/app          ws.app: startup
crates/activity     ws.activity: the activity log and credential redaction
crates/process      ws.process: running programs, time limits, local servers
crates/syntax       ws.syntax: highlighting and folding (Tree-sitter C runtime and grammars, FFI)
crates/index        ws.index: project file index and watcher, fuzzy ranking, search and replace, file readers
crates/git          ws.git: repository reads through the git program (status, diff, history, graph, search)
crates/language     ws.language: language server client, workspace edits, formatters
crates/terminal     ws.terminal: shell sessions (PTY, emulation), key and mouse encoding, project scripts
crates/devices      ws.devices: iOS simulators and Android emulators (pictures, touches, look, power)
crates/disk         ws.disk: disk usage of projects and cleaning of generated folders
crates/version      ws.version: release version comparison
crates/crypto       ws.crypto: Argon2id, XChaCha20-Poly1305, Ed25519 (vendored C, FFI)
crates/storage      ws.storage: what is kept on disk (profiles, projects, preferences, trust, recovery)
crates/http         ws.http: HTTPS requests through NSURLSession (Objective-C shim) and the transport policy
crates/keychain     ws.keychain: secrets in the macOS Keychain (Security.framework shim)
crates/commitgen    ws.commitgen: commit message settings, prompts and the chat API client
crates/product      ws.product: the product's name, generated from product.toml
tools/genproduct    ws.genproduct: writes crates/product/generated.blood
scripts/build       build helpers: the pinned TypeScript language server for the app bundle
product.toml        the one place the product's name is written
docs/decisions      recorded design decisions
spikes/ui           throwaway UI prototype (#3); outside the workspace
spikes/editor       built-in editor benchmark (#4); outside the workspace
```

Dependencies point one way: `apps` -> `ws.app` -> libraries. Libraries never depend on the interface.
`crates/app/layering_tests.blood` enforces this.

## Names

Blood has no imports and public names are shared by all packages, so:

- A package and its namespace have the same name, `ws.<folder>`; the product's name is never part of it.
- Code calls another package by its full path, such as `ws.product.NAME`.
- A new package gets a row in `PACKAGES` and `may_depend` in `crates/app/layering_tests.blood`.
