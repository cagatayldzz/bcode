# Editor spike (#4)

Question: extend `ui.editor` / `ui.doc` of Blood 0.0.22, or write our own editor component?

**Decision: write our own component, as a new node inside a pinned copy of `pkg/ui`.** Keep the `ui.doc` text model in
mind as a starting point, but not `v.editor`. The decision rests on the findings below. A prototype with a gutter,
syntax colors, multiple cursors and IME has **not** been built yet, so #4 stays open.

## Why `v.editor` cannot be used

| Finding | Evidence |
| --- | --- |
| An application cannot read the text back: `SharedDocument.doc` is private and there is no accessor, so nothing can save the file | `blood check` rejects `book.doc` with `sealed_field_read` |
| Typed text does not reach the document through `ui.run` or `ui.app.Runner`, which never call `Scene.edit_document` | `input_left_document_unchanged=true` below; no caller in `ui.app` |
| One selection only, one style for the whole text, no gutter | `View.editor` takes a label, a document and a pane |
| No virtualization: every frame lays out the whole file, inside `v.scroll` | laid-out height grows with the file |

## Why not on public APIs

- `v.canvas` draws shapes, not text.
- Typed text and IME composition are delivered only to the engine's own fields, never to the application. `v.key`
  gives key presses, which is not text input.
- A virtual list cannot be scrolled with the wheel (#43).

So the component needs engine access: its own node with virtualized lines, styled runs, several selections and the
existing `NSTextInputClient` path. This lives next to the fixes for #43 and #22.

The same applies to any multi-line input, including the message composer: `v.field` is single-line.

## Timings of the built-in editor

Recorded as the baseline to beat. `spikes/editor`, release build, Apple M1 Pro, headless 900x700 scene.
`ui.OutlineText` measures the text, **not CoreText**, and nothing is drawn, so real frames will cost more.

| Lines | File size | First layout | Frame after a scroll | Frame after a one-character edit |
| --- | --- | --- | --- | --- |
| 1,000 | 50 kB | 0.3 to 0.4 ms | 0.1 ms | 0.2 ms |
| 10,000 | 500 kB | 2.2 ms | 1.4 ms | 2.2 to 2.3 ms |
| 100,000 | 5 MB | 21.7 ms | 13.5 to 13.7 ms | 21.6 to 21.8 ms |

The cost is linear in the file. At 100,000 lines a scroll frame already misses 120 Hz (8.3 ms).

**Budget for our component:** a scroll or keystroke frame must depend on the visible lines, not on the file size.

```sh
cd spikes/editor
blood pkg lock
blood build spike.main --release -o /tmp/edbench && /tmp/edbench
```
