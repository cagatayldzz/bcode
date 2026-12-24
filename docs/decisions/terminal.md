# Terminal core (#12)

**Decision: `pkg/pty` for the pseudo-terminal and `pkg/vt` for emulation, both first-party Blood packages.**

- A `ws.terminal.Session` has no background thread: its owner calls `pump`, which moves output to the screen and returns
  the events that gcode delivered through a callback. `close` replaces gcode's drop.
- `pty` needs libc, so `ws.terminal` declares an empty `ffi` block and is listed in `FFI_PACKAGES`. It has no native code
  of its own. A package that depends on it needs `allow_ffi: true`.
- The default shell is `$SHELL -l`, not started through `/usr/bin/login`.
- The foreground process group comes from `ps -o tpgid=`, because `pty` has no `tcgetpgrp`.
- `pkg/vt` does not report OSC 52, so clipboard requests are read from the output in `ws.terminal`.
- Shell integration scripts are files in `crates/terminal/shell`. Blood cannot embed them, so the app bundle has to ship
  that folder and pass it to `install_shell_integration`.
- macOS only, like the rest of the port; the Windows cases of gcode's tests are limited to the quoting functions.

## Not verified

vim, tmux, htop and an assistant CLI have not been looked at: there is no interface yet (#3). Escape-sequence behavior
has not been compared with alacritty on recorded sessions.
