# Toolchain

The compiler version is pinned in [`workspace.blood`](../workspace.blood). Blood is pre-alpha with no backward compatibility,
so it changes only on purpose.

## Install

On Apple Silicon with macOS 15 or later and the Xcode Command Line Tools:

```sh
sh scripts/ci/install-blood.sh
export PATH="$HOME/.blood/bin:$PATH"
```

## Upgrade the pin

1. Read the release notes and `UPGRADE.md` of the new [release](https://github.com/anomalyco/blood/releases).
2. Change `toolchain` in `workspace.blood`.
3. Replace the line in `scripts/ci/blood-SHA256SUMS.txt` with the `macos-arm64` line of the release's `SHA256SUMS.txt`.
4. Set `installer_commit` in `scripts/ci/install-blood.sh` to the commit of the release tag.
5. Run `blood check && blood test && blood lint`.
