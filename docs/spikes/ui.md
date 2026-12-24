# UI spike (#3)

Question: can `pkg/ui` of Blood 0.0.22 carry the interface of gcode `v0.104.0`?

**Verdict: go, on one condition:** the macOS platform gaps must be closed (#22) by changing Blood's `pkg/ui`; how this repository takes that change is not decided yet.
Typing latency, a real Turkish keyboard and VoiceOver are **not verified yet**, so #3 stays open and the verdict is
provisional.

**Correction:** the first version of this note said a virtual list could not be scrolled with a wheel (#43). That was
wrong. `v.on_input` delivers wheel input, and the release needs no change for it.

The prototype is in `spikes/ui`. It is not a workspace member and CI does not build it.

```sh
cd spikes/ui
blood pkg lock
blood test
blood build spike.main --release -o /tmp/uispike && /tmp/uispike
```

In the app: `cmd+t` switches light and dark, `cmd+n` opens the second window, `PageUp`/`PageDown` move the list.

## What works

| Requirement | Result | How it was checked |
| --- | --- | --- |
| Multiple windows | works (`ui.app.Runner`) | headless test |
| Rail, side panel, main area | works | headless render |
| Resizable split | works (`v.on_drag`) | headless test |
| 100k-row virtual list | draws; wheel (through `v.on_input`), keyboard paging and row clicks work | headless test |
| Window shortcuts | work | headless test |
| Turkish text and IME composition | work at the engine input level | headless test |
| Light and dark | works when the app picks it | headless test (state only; only dark was rendered) |

## What does not work

| Gap | Owner |
| --- | --- |
| `VList.measured` is unreachable from `ui.app.Runner`, so row heights must be exact | #23 |
| IME and dead keys are active only in text fields, not in `v.on_input` nodes (read from `mac/shell_mac.m`) | #25 |
| Right and middle clicks do not reach the app | #22 |
| Menu bar is fixed; no Dock menu, no file drag and drop | #22 |
| System light/dark appearance is not reported | #22 |

## Not verified

These need a person at the machine:

- Typing latency, and how scrolling and resizing feel.
- A real Turkish keyboard layout, dead keys and a CJK input method on macOS.
- VoiceOver. `pkg/ui` has an accessibility layer (`mac/a11y_mac.m`), which was not exercised.

## Numbers

Apple M1 Pro, macOS 27.2.1, release build, 1100x700 window, 100k rows in memory, five launches, median.

| Measure | Prototype |
| --- | --- |
| Launch to the first completed event loop turn | 241 ms (225 to 517) |
| Memory footprint after 5 s idle | 45 MB (39 to 51) |
| Idle CPU over 30 s | 0.03 % (0.00 to 0.33) |
| Executable size | 1.6 MB |

gcode 0.104.0 on the same Mac showed footprints of 405 MB and 652 MB, but those were two instances that had been
running for hours with real sessions. That is not a like-for-like comparison, and no conclusion is drawn from it.
Startup and idle CPU of gcode were not measured. Repeat the comparison when bcode has the same screens (#40).
