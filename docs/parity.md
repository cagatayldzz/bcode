# Parity with gcode v0.104.0

The port's reference is [gcode `v0.104.0`](https://github.com/cagatayldzz/gcode/tree/v0.104.0) (commit `626842e`, released
2026-12-23). Everything in that tag is in scope. Later gcode changes are not, until the reference is moved on purpose.

At the tag: 969 files, 125,136 lines of Rust, 1,235 tests.

[parity-files.md](parity-files.md) assigns every file of the tag to an issue.

## Work by issue

| Issue | Area | Files | Rust lines | Tests | Done |
|---|---|---:|---:|---:|---|
| [#1](https://github.com/cagatayldzz/bcode/issues/1) | Workspace and CI | 16 | 182 | 7 | yes |
| [#7](https://github.com/cagatayldzz/bcode/issues/7) | Product, version, processes | 17 | 682 | 11 | yes |
| [#8](https://github.com/cagatayldzz/bcode/issues/8) | Activity log | 5 | 747 | 14 | yes |
| [#9](https://github.com/cagatayldzz/bcode/issues/9) | Storage | 52 | 6,891 | 154 | no |
| [#10](https://github.com/cagatayldzz/bcode/issues/10) | Git reads | 18 | 2,042 | 28 | yes |
| [#11](https://github.com/cagatayldzz/bcode/issues/11) | Git writes | 59 | 9,653 | 210 | no |
| [#12](https://github.com/cagatayldzz/bcode/issues/12) | Terminal core | 24 | 3,281 | 77 | no |
| [#13](https://github.com/cagatayldzz/bcode/issues/13) | Index | 20 | 2,380 | 52 | no |
| [#14](https://github.com/cagatayldzz/bcode/issues/14) | Syntax | 46 | 747 | 8 | no |
| [#15](https://github.com/cagatayldzz/bcode/issues/15) | Language servers | 21 | 2,663 | 49 | no |
| [#16](https://github.com/cagatayldzz/bcode/issues/16) | Hosting | 22 | 4,401 | 83 | no |
| [#17](https://github.com/cagatayldzz/bcode/issues/17) | Secrets and backup | 23 | 5,665 | 59 | no |
| [#18](https://github.com/cagatayldzz/bcode/issues/18) | Tracker and CLI | 15 | 3,748 | 34 | no |
| [#19](https://github.com/cagatayldzz/bcode/issues/19) | Commit messages | 9 | 1,183 | 38 | yes |
| [#20](https://github.com/cagatayldzz/bcode/issues/20) | Conversations | 24 | 3,169 | 39 | no |
| [#21](https://github.com/cagatayldzz/bcode/issues/21) | Devices and disk | 23 | 2,034 | 17 | yes |
| [#22](https://github.com/cagatayldzz/bcode/issues/22) | Platform UI gaps | 3 | 472 | 0 | no |
| [#23](https://github.com/cagatayldzz/bcode/issues/23) | Components | 7 | 1,920 | 6 | no |
| [#24](https://github.com/cagatayldzz/bcode/issues/24) | App shell | 114 | 9,797 | 99 | no |
| [#25](https://github.com/cagatayldzz/bcode/issues/25) | Code editor | 38 | 7,379 | 30 | no |
| [#26](https://github.com/cagatayldzz/bcode/issues/26) | Diff and merge | 9 | 3,661 | 10 | no |
| [#27](https://github.com/cagatayldzz/bcode/issues/27) | Projects | 33 | 4,579 | 31 | no |
| [#28](https://github.com/cagatayldzz/bcode/issues/28) | Code view | 17 | 3,524 | 16 | no |
| [#29](https://github.com/cagatayldzz/bcode/issues/29) | Git view | 22 | 8,320 | 0 | no |
| [#30](https://github.com/cagatayldzz/bcode/issues/30) | Activity and chat | 67 | 13,443 | 39 | no |
| [#31](https://github.com/cagatayldzz/bcode/issues/31) | Terminal view | 11 | 3,360 | 20 | no |
| [#32](https://github.com/cagatayldzz/bcode/issues/32) | Browser | 11 | 1,030 | 0 | no |
| [#33](https://github.com/cagatayldzz/bcode/issues/33) | Settings | 19 | 5,958 | 0 | no |
| [#34](https://github.com/cagatayldzz/bcode/issues/34) | Extensions | 23 | 5,012 | 36 | no |
| [#35](https://github.com/cagatayldzz/bcode/issues/35) | Simulator | 22 | 3,610 | 25 | no |
| [#36](https://github.com/cagatayldzz/bcode/issues/36) | Release | 36 | 1,544 | 28 | no |
| [#37](https://github.com/cagatayldzz/bcode/issues/37) | Platforms | 8 | 0 | 0 | no |
| [#38](https://github.com/cagatayldzz/bcode/issues/38) | Dev tooling | 49 | 1,223 | 15 | no |
| [#39](https://github.com/cagatayldzz/bcode/issues/39) | Docs | 84 | 0 | 0 | no |
| [#42](https://github.com/cagatayldzz/bcode/issues/42) | Automations | 2 | 836 | 0 | no |

## Palette commands (105)

From `crates/ui/src/command_catalog.rs`; extensions register their own on top.

- [ ] Go to File
- [ ] Search in Project
- [ ] Add Project
- [ ] Save File
- [ ] Toggle Split Editor
- [ ] New Thread
- [ ] Maximize Panel
- [ ] Expand Editor Group
- [ ] Git: Search Commit Messages
- [ ] Git: Search Commit Changes
- [ ] Git: Submodules
- [ ] Git: Show Commit Graph
- [ ] Git: Manage Stashes
- [ ] Git: Bisect
- [ ] Git: Large Files (LFS)
- [ ] Git: Export Patch…
- [ ] Git: Apply Patch…
- [ ] Git: Copy Permalink to Selection
- [ ] Git: Show Reflog
- [ ] Git: Commit Signing and Hooks
- [ ] Show Notifications
- [ ] GitHub: Show Workflow Runs
- [ ] Terminal: Show Running Commands
- [ ] Terminal: Stop Running Command
- [ ] Show Project Scripts
- [ ] Add Project Action
- [ ] Toggle Terminal Dock
- [ ] Next Problem
- [ ] Previous Problem
- [ ] Format Selection
- [ ] Format Document
- [ ] Quick Fix
- [ ] Add Line Comment
- [ ] Remove Line Comment
- [ ] Toggle Line Comment
- [ ] Toggle Block Comment
- [ ] Move Line Up
- [ ] Move Line Down
- [ ] Copy Line Up
- [ ] Copy Line Down
- [ ] Delete Line
- [ ] Outline
- [ ] Go to Line
- [ ] Find All References
- [ ] Debug Current File with Node
- [ ] Find in File
- [ ] Replace in File
- [ ] Add Next Occurrence
- [ ] Close Tab
- [ ] Terminal Layout: One per Tab
- [ ] Terminal Layout: Two Columns
- [ ] Terminal Layout: Two Rows
- [ ] Terminal Layout: Grid
- [ ] Terminal: Command History…
- [ ] Terminal: Export Output…
- [ ] New Terminal
- [ ] Toggle Activity Log
- [ ] Toggle Side Panel
- [ ] Toggle Bottom Terminal
- [ ] Toggle Terminal
- [ ] GitHub: Review Pull Request
- [ ] View: Files Pane
- [ ] View: Changes Pane
- [ ] View: Terminal Pane
- [ ] View: Browser Pane
- [ ] View: Simulator Pane
- [ ] Terminal: New SSH Session
- [ ] Workspace: Export Projects
- [ ] Workspace: Import Projects
- [ ] Go to Symbol in Project
- [ ] Rename Symbol
- [ ] Backup: Back Up Now
- [ ] Backup: Verify…
- [ ] Backup: Settings
- [ ] Backup: Restore from R2…
- [ ] Backup: Restore…
- [ ] Show Welcome
- [ ] Environment: Set Variable
- [ ] Environment: Switch Profile
- [ ] Insert Snippet
- [ ] Go to Package
- [ ] Keyboard Shortcuts: Edit
- [ ] Keyboard Shortcuts
- [ ] Problems
- [ ] Split Terminal Right
- [ ] Split Terminal Down
- [ ] Toggle All Changes
- [ ] Show Branch Stashes
- [ ] Enable Language Servers for This Project
- [ ] Trust This Project
- [ ] Revoke Trust for This Project
- [ ] View Repository on Host
- [ ] Save Project as Template
- [ ] New Project from Template…
- [ ] Add Profile
- [ ] Edit Profiles
- [ ] View: Toggle Zen Mode
- [ ] Layout: Editor Only
- [ ] Layout: Terminal Below
- [ ] Layout: Terminal Beside
- [ ] Theme: Edit Custom Colors…
- [ ] Settings
- [ ] Check for Updates
- [ ] Command Palette
- [ ] Quit

## Settings pages

- [ ] Application: General, Appearance, Editor, Keyboard shortcuts, Language servers
- [ ] Agents: Agents, Accounts
- [ ] Workspace: Projects folder, Profiles
- [ ] Connections: Git accounts, Secrets, Trust, Backup
- [ ] Labs: Experimental
- [ ] Product: About

## Screens (231)

The tag's `design/` catalog has an HTML mock-up of each screen; open `design/index.html`. Each group is checked when all its screens match.

### Start (6)

- [ ] Welcome; Safe start; No project chosen; Missing project folder; Cloning repository; Profiles menu

### Activity (8)

- [ ] Approval queue; Nothing waiting; No threads yet; Archived, empty; Thread context menu; Status filter menu; Project filter menu; Agent updates

### Conversation (19)

- [ ] New conversation; New conversation: project menu; Model card; Account choice menu; Conversation; Working turn; Permission request; Question from the assistant; Plan approval; Stalled turn; Waiting for a file; Cite selected text; Message actions menu; Mentions and commands; Attachments; Image preview; Thread details panel; Terminal drawer; Empty drawer: surface picker

### Right panel (7)

- [ ] Surface picker; Terminal; Diff; Code (read-only); Browser; Browser menu; Browser markup and screenshot

### Editor (20)

- [ ] Explorer and editor; No file open; Split editor; Second group picker; Find and replace; Problems and hover; Language server offer; Staged and unstaged change; Merge conflict in file; Markdown preview; Image and SVG preview; JSON tree and table; 3D model viewer; Explorer context menu; Tab context menu; Search in project; Search: no matches; Extension view unavailable; Activity log panel; Zen mode

### Pickers (9)

- [ ] Command palette; Go to file; Go to line; Outline; References; Go to symbol in project; Go to package; Opened editors; Insert snippet

### File dialogs (12)

- [ ] New file or folder; Rename; Delete file; Unsaved changes; Local history; Version preview; File timeline; Rename symbol; Rename symbol preview; Replace all; Save as template; New project from template

### Git (15)

- [ ] Uncommitted changes with diff; Side-by-side diff; Diff options menu; Image change (before / after); All changes; Clean tree; Not a repository; Changed file context menu; Commit options menu; More Git actions menu; Branch menu; Pull requests menu; Compare branches; History and commit view; Commit context menu

### Git dialogs (39)

- [ ] Commit graph; Create a branch; Branch from commit; Switch branch with changes; Branch stashes; Rename branch; Delete branch; Create tag; Delete tag; Revert commit; Reset to commit; Rebase branch; Reorder or squash commits; Rewrite confirmation; Discard changes; Revert block; Merge: resolve conflicts; Merge: compare versions; Abort merge; Abort or skip operation; Commit kept back from a turn; Commit message settings; Possible credentials in changes; Create a pull request; Review pull request: number; Review pull request; Send review confirmation; Workflow runs; Workflow job log; Stashes; Bisect; Git LFS; Reflog; Submodules; Signing, hooks and health; Search commit messages; Search commit changes; Export patch; Apply patch

### Terminal (17)

- [ ] Computer terminal; Split panes; Below the editor; Over the editor (right); No terminal open; Terminal context menu; Command finished notice; Close terminal; New SSH session; Running commands; Command history; Export terminal output; Mention projects; Project scripts; Add project action; Set environment variable; Switch environment profile

### Devices (14)

- [ ] Device list; No devices / unavailable; Device busy; Delete device; Device screen; Two devices side by side; Touch needs setup; Android setup; Android licenses; apksim setup; Touch setup; Device hub: intro; Device hub: checks; Device hub: done

### Projects (12)

- [ ] Project menu; Add project: new; Add project: clone address; Add project: your repositories; Add project: no account; Add project: import folders; Project settings; Remove project; Trust this project; Allow full access; Delete conversation; Delete draft

### Settings (16)

- [ ] General; Appearance; Editor; Keyboard shortcuts; Language servers; Agents; Accounts; Automations; Projects folder; Profiles; Git accounts; Secrets; Trust; Backup; Experimental; About

### Settings dialogs (19)

- [ ] Updates: available; Updates: downloading and ready; Connect an account; Remove agent account; Delete profile; Add secret; Secret actions menu; Delete secrets; Import secrets; Export secrets; Export plain text warning; Clean build folders; Backup options; What is included; Cloudflare R2; Restore from a backup; Backup restored; Edit keyboard shortcuts; Custom colors

### Extensions (3)

- [ ] Extension page; Restart required; No matches

### Issues (6)

- [ ] Issue; New issue; Publish review; Close as menu; Delete issue; Empty, untrusted or denied

### Notes (3)

- [ ] Note; No notes yet; Delete note

### Usage and notices (6)

- [ ] Usage: limits; Usage: cost; Usage: tokens; Notifications; Notifications: empty; Toast stack

## Not in scope: added to gcode after the tag

| gcode PR | Change |
|---|---|
| 239 | Chat scrolling and offset handling |
| 240 | License change from Apache-2.0 to MIT |
| 245, 247 | Automations as an extension |
| 246 | Chat turn tests and assistant simulation |
| 248 | Fast forward of the base branch |
| 249 | Base state of branches and pull requests |
| 250 | Unsent messages and base state handling |
| 256 | Settings pages; fetch and pull delete gone branches |
| 257 | Settings sections and wording |
| 272 | Background colors |
| — | Accounts carried into terminals |
| — | Unused dependency cleanup |

Features of later gcode issues (such as pinned threads or pasting an image into the message box) are also out of scope.

## Known gcode bugs

These cagatayldzz/gcode issues were filed against code that is newer than the tag, and may apply to it. They are not verified on
`v0.104.0`. Decision: check each while porting its area and write the correct behavior instead of copying the bug.

- 261: the process time limit is not enforced when a helper keeps the pipes open (#7)
- 262, 263, 264: branch name in submodules, stale History, line counts in a subfolder (#10)
- 265: terminal directory not reported while requests keep arriving (#12)
- 270: attachments are never removed (#20)
- 274, 275: Terminal rail button stays selected, narrow new-thread page (#24, #30)
- 266, 267, 268, 279, 281: polling and typing performance (#25, #27, #30)

## License

gcode `v0.104.0` is published under Apache-2.0; it moved to MIT afterwards. bcode is MIT, which relies on the code's copyright holder
allowing it. Third-party files (for example `syntax/julia.scm`) keep their own notices.


## Shortcuts (macOS keys)

| Command | Keys | Done |
|---|---|---|
| Go to File | `cmd-p` | no |
| Search in Project | `cmd-shift-f` | no |
| Search in Project | `cmd-shift-f` | no |
| Save File | `cmd-s` | no |
| Toggle Split Editor | `cmd-\` | no |
| New Thread | `cmd-shift-o` | no |
| Maximize Panel | `cmd-alt-e` | no |
| Expand Editor Group | `cmd-alt-enter` | no |
| Toggle Terminal Dock | `cmd-alt-j` | no |
| Next Problem | `alt-f8` | no |
| Previous Problem | `shift-alt-f8` | no |
| Format Selection | `cmd-k cmd-f` | no |
| Format Document | `shift-alt-f` | no |
| Quick Fix | `ctrl-.` | no |
| Add Line Comment | `cmd-k cmd-c` | no |
| Remove Line Comment | `cmd-k cmd-u` | no |
| Toggle Line Comment | `cmd-/` | no |
| Toggle Block Comment | `shift-alt-a` | no |
| Move Line Up | `alt-up` | no |
| Move Line Down | `alt-down` | no |
| Copy Line Up | `shift-alt-up` | no |
| Copy Line Down | `shift-alt-down` | no |
| Delete Line | `cmd-shift-k` | no |
| Outline | `cmd-shift-o` | no |
| Go to Line | `ctrl-g` | no |
| Find All References | `shift-f12` | no |
| Debug Current File with Node | `f5` | no |
| Find in File | `cmd-f` | no |
| Replace in File | `cmd-alt-f` | no |
| Add Next Occurrence | `cmd-d` | no |
| Close Tab | `cmd-w` | no |
| New Terminal | `cmd-t` | no |
| Toggle Side Panel | `cmd-b` | no |
| Toggle Side Panel | `cmd-alt-b` | no |
| Toggle Terminal | `cmd-j` | no |
| Toggle Terminal | `ctrl-`` | no |
| GitHub: Review Pull Request | `cmd-alt-4` | no |
| View: Files Pane | `cmd-shift-e` | no |
| View: Files Pane | `cmd-alt-2` | no |
| View: Changes Pane | `cmd-alt-3` | no |
| View: Terminal Pane | `cmd-alt-5` | no |
| View: Simulator Pane | `cmd-alt-6` | no |
| Backup: Back Up Now | `cmd-shift-alt-b` | no |
| Split Terminal Right | `cmd-d` | no |
| Split Terminal Down | `cmd-shift-d` | no |
| View Repository on Host | `cmd-shift-g` | no |
| View: Toggle Zen Mode | `cmd-alt-z` | no |
| Settings | `cmd-,` | no |
| Command Palette | `cmd-shift-p` | no |
| Quit | `cmd-q` | no |
| ToggleTerminal | `ctrl-`` | no |
| ShowChangesPane | `ctrl-shift-g` | no |

## Files written (issue #9 unless noted)

From the tag's `docs/persistence.md`; bcode uses its own data directory.

```text
~/Library/Application Support/gCode/          (override with GCODE_DATA_DIR)
├── profiles.json            list of profiles, the one used last
├── commit.json              commit message generation settings (mode 0600; the API key is in the Keychain, the file holds a reference)
├── activity.log             only when `ws_activity::start` is called; the bug button's panel reads the log from memory instead
├── logs/crash-<date>-<time>-<pid>.log   one report per crash (a panic), the newest 20 stay; see Crash reports
├── launching                a launch in progress (the number of launches in a row that did not finish); see Safe start
├── update-failed            the version an update installed that did not start (the previous app was put back); see updates.md
├── secrets.json             names, categories, descriptions and file names of the secrets (contents are in the Keychain); shared by all profiles
├── secret-files/<NAME>/<file>   private copies (mode 0600) of stored files, made when a terminal or the command line tool needs them
├── environments.json        named sets of plain variables per project (see Environment profiles), shared by all profiles
├── templates.json           saved project templates (folders to copy), shared by all profiles
├── ssh_profiles.json        saved SSH connections (host, user, port, key file path; never a secret), shared by all profiles
├── keybindings.json         the keys the user changed, shared by all profiles (see Keyboard shortcuts)
├── notifications.json       the last 100 failures shown as notifications, shared by all profiles (see Notification history)
├── window.json              window placement, shared by all profiles
├── recent.json              files edited and projects opened last (with their profile), shared by all profiles; feeds the Dock menu
├── index/<hash>.idx         per-project file index (binary; a cache)
├── models.json                the models the installed assistants last reported, shown at once at the next start
├── drafts/<id>.json         messages for new conversations that were not sent yet (mode 0600), each until it is sent, emptied or deleted
├── relays/<id>/             the running assistant of a conversation (see Conversations); mode 0700
├── edits/                   which conversation has which file, and who waits for it (see Conversations)
├── attachments/<time>-<name>   copies of the pictures and videos attached in a message box, so that a sent message still shows them after the original is gone
├── thumbnails/<hash>/<name>.png   still pictures of attached videos, made once by Quick Look (macOS)
├── restore-points/<id>/     what a restore replaced, so it can be undone (see Backup archive)
├── backup_state.json        when the last backup was made, its size and place, whether it has a password (never the password)
├── backup_settings.json     the destination, schedule, retention and options of automatic backups (see backup.md)
├── extensions.json          the extensions switched on (see Extensions); shared by all profiles
├── projects.json            ┐
├── accounts.json            ├─ the "default" profile keeps these directly here
├── preferences.json         │
├── trust.json               ┘  trusted projects and credential grants (mode 0600)
├── editor-recovery/         private unsaved editor snapshots for the default profile
├── local-history/           versions that saving replaced, default profile (see Local history)
└── profiles/<id>/           another profile: its own projects.json, accounts.json, preferences.json, editor-recovery/
```

## Tests

[parity-tests.md](parity-tests.md) lists all tests of the tag. A test is marked `[x]` when ported, or struck through with the
reason when replaced or dropped.