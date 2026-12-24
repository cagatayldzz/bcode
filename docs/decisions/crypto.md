# TLS, cryptography and FFI (#6)

**Decision: no `std.crypto` and no `pkg/tls`. Use the platform for transport and hashing, and vendored Monocypher for
the three primitives the platform does not offer to C.** macOS only for now.

| Need | Used by gcode for | Choice | State |
| --- | --- | --- | --- |
| HTTPS | hosting APIs, AI commit messages, R2 backup, updates | `NSURLSession` through a small Objective-C shim: system trust store and proxy settings | built (`ws.http`) |
| Argon2id | password stretching of sealed secrets | Monocypher | built, tested |
| XChaCha20-Poly1305 | sealed secrets | Monocypher | built, tested |
| Ed25519 verification | release signatures | Monocypher | built, tested |
| SHA-256, HMAC-SHA256 | checksums, R2 request signing | CommonCrypto | decided, not built |
| Random bytes | salts, nonces, keys | `arc4random_buf` | decided, not built |
| Stored tokens | hosting accounts | Security.framework Keychain, under this app's own service name | built (`ws.keychain`) |

## Why Monocypher

CommonCrypto has no Argon2, no XChaCha20-Poly1305 and no Ed25519, and CryptoKit is Swift only. Monocypher is two small
C files with a published third-party audit (Cure53, of the 3.1 series) and permissive licensing. It is vendored
unmodified, so no system package is needed; see `crates/crypto/vendor/README.md`. libsodium was the alternative: more
widely used, but a large dependency to build or to require on the machine.

Linux and Windows would need another HTTPS and Keychain backend. They are not part of this decision.

## Compatibility

`crates/crypto/crypto_tests.blood` opens a backup written by gcode's own backup code, with its password and with its
recovery key, verifies the signature of the public `v0.104.0` release, and refuses a changed password, setting or
checksum list. Reading the rest of the archive (manifest, hashes, other sections) is storage work (#9).

## FFI rules

- Only the packages in `FFI_PACKAGES` of `crates/app/layering_tests.blood` may declare native code.
- A shim is narrow: fixed operations, every buffer with its length, lengths and limits checked in C, no callbacks
  into Blood unless a platform API requires one.
- Declare the smallest `symbols` pattern, prefixed `ws_<package>_`. A dependent names the package with
  `allow_ffi: true`; nothing gets a wildcard grant.
- Vendored code is unmodified, pinned by release and hash.
- A change to a shim needs a test from the Blood side.
- `ws.index` declares an empty symbol list and has no native code. Blood lets only such a package provide
  `std.os.Libc`, which the file watcher's `drain` needs. It names `walk` and `watch`, Blood's own packages, with
  `allow_ffi: true`.
