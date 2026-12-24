#!/bin/sh
# Installs the Blood release pinned in workspace.blood, and refuses an archive whose checksum differs from the one kept here.
# Usage: install-blood.sh [ROOT]   (default ROOT: $HOME/.blood)
set -eu

here=$(CDPATH='' cd -- "$(dirname -- "$0")" && pwd)
root=${1:-$HOME/.blood}
version=$(sed -n 's/^ *toolchain: "\([0-9.]*\)".*/\1/p' "$here/../../workspace.blood")
# The installer itself is taken from the commit of the pinned release tag.
installer_commit=0d07ddcf89721ce27cff19f8a346029fc0f28937

work=$(mktemp -d)
trap 'rm -rf "$work"' EXIT
archive="blood-$version-macos-arm64.tar.gz"
curl -fsSL -o "$work/install.sh" "https://raw.githubusercontent.com/anomalyco/blood/$installer_commit/tools/install/install.sh"
curl -fsSL -o "$work/$archive" "https://github.com/anomalyco/blood/releases/download/v$version/$archive"
sh "$work/install.sh" --version "$version" --root "$root" --archive "$work/$archive" --checksums "$here/blood-SHA256SUMS.txt"
