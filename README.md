# bCode (experimental)

A port of [gCode](https://github.com/cagatayldzz/gcode) to the [Blood](https://blood-lang.org/) language. It is an early
skeleton: it has no window yet. Progress is tracked in [issue #41](https://github.com/cagatayldzz/bcode/issues/41).

```sh
sh scripts/ci/install-blood.sh          # once
export PATH="$HOME/.blood/bin:$PATH"
blood test
blood run ws.desktop.main
```

[Toolchain](docs/toolchain.md) · [Layout](docs/layout.md)
