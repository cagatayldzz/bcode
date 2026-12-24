# Test data made by gcode `v0.104.0`

- `backup.json`: a backup written by gcode's own `seal_into` and `Archive`, over one made-up secret held in gcode's
  in-memory store (no Keychain). Password `mavi-zurafa-fixture-72-kalem`; the recovery key is in `crypto_tests.blood`.
  It protects no real secret.
- `release-SHA256SUMS.txt` and `.sig`: the two files of gcode's public `v0.104.0` release. They are verified with the
  release's public key, which is not a secret.
