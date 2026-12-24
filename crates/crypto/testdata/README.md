# Test data made by gcode `v0.104.0`

- `vault.json`: a sealed export written by gcode's unmodified `crates/hosting/src/secrets_vault.rs`, over a made-up
  note, with the password `fixture-password-123`. It holds no real secret.
- `release-SHA256SUMS.txt` and `.sig`: the two files of gcode's public `v0.104.0` release. They are verified with the
  release's public key, which is not a secret.
