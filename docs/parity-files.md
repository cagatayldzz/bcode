# Files of gcode v0.104.0 by issue

Every tracked file of the tag, listed once under the issue that ports or replaces it.

## #1 Workspace and CI

- `.cargo/config.toml`
- `.editorconfig`
- `.github/workflows/ci.yml`
- `.gitignore`
- `AGENTS.md`
- `Cargo.lock`
- `Cargo.toml`
- `bun.lock`
- `clippy.toml`
- `crates/app/Cargo.toml`
- `crates/app/tests/dependency_direction.rs`
- `package.json`
- `product.toml`
- `rust-toolchain.toml`
- `rustfmt.toml`
- `scripts/lib/product.sh`

## #7 Product, version, processes

- `crates/process/Cargo.toml`
- `crates/process/src/cancel.rs`
- `crates/process/src/invocation.rs`
- `crates/process/src/lib.rs`
- `crates/process/src/servers.rs`
- `crates/process/tests/fixtures/flood.sh`
- `crates/process/tests/fixtures/marker.sh`
- `crates/process/tests/fixtures/parent.sh`
- `crates/process/tests/fixtures/report.sh`
- `crates/process/tests/process.rs`
- `crates/process/tests/servers.rs`
- `crates/product/Cargo.toml`
- `crates/product/build.rs`
- `crates/product/src/lib.rs`
- `crates/version/Cargo.toml`
- `crates/version/src/lib.rs`
- `crates/version/tests/comparison.rs`

## #8 Activity log

- `crates/activity/Cargo.toml`
- `crates/activity/src/lib.rs`
- `crates/activity/src/redact.rs`
- `crates/activity/tests/recording.rs`
- `crates/activity/tests/redact.rs`

## #9 Storage

- `crates/storage/Cargo.toml`
- `crates/storage/src/agents.rs`
- `crates/storage/src/crash_log.rs`
- `crates/storage/src/environments.rs`
- `crates/storage/src/files.rs`
- `crates/storage/src/keybindings.rs`
- `crates/storage/src/launch_guard.rs`
- `crates/storage/src/lib.rs`
- `crates/storage/src/local_history.rs`
- `crates/storage/src/notifications.rs`
- `crates/storage/src/paths.rs`
- `crates/storage/src/preferences.rs`
- `crates/storage/src/profiles.rs`
- `crates/storage/src/project_config.rs`
- `crates/storage/src/projects.rs`
- `crates/storage/src/recent.rs`
- `crates/storage/src/recovery.rs`
- `crates/storage/src/schema.rs`
- `crates/storage/src/shapes.rs`
- `crates/storage/src/ssh_profiles.rs`
- `crates/storage/src/templates.rs`
- `crates/storage/src/terminal_layouts.rs`
- `crates/storage/src/theme_colors.rs`
- `crates/storage/src/trust.rs`
- `crates/storage/src/window.rs`
- `crates/storage/src/workspace_export.rs`
- `crates/storage/tests/agents.rs`
- `crates/storage/tests/crash_log.rs`
- `crates/storage/tests/environments.rs`
- `crates/storage/tests/files.rs`
- `crates/storage/tests/keybindings.rs`
- `crates/storage/tests/launch_guard.rs`
- `crates/storage/tests/legacy_data.rs`
- `crates/storage/tests/listed_projects.rs`
- `crates/storage/tests/local_history.rs`
- `crates/storage/tests/notifications.rs`
- `crates/storage/tests/preferences.rs`
- `crates/storage/tests/profiles.rs`
- `crates/storage/tests/project_config.rs`
- `crates/storage/tests/projects.rs`
- `crates/storage/tests/recent.rs`
- `crates/storage/tests/recovery.rs`
- `crates/storage/tests/restore.rs`
- `crates/storage/tests/round_trip.rs`
- `crates/storage/tests/schema.rs`
- `crates/storage/tests/ssh_profiles.rs`
- `crates/storage/tests/templates.rs`
- `crates/storage/tests/terminal_layouts.rs`
- `crates/storage/tests/theme_colors.rs`
- `crates/storage/tests/trust.rs`
- `crates/storage/tests/window_placement.rs`
- `crates/storage/tests/workspace_export.rs`

## #10 Git reads

- `crates/git/src/cancel.rs`
- `crates/git/src/diff.rs`
- `crates/git/src/editor_diff.rs`
- `crates/git/src/graph.rs`
- `crates/git/src/health.rs`
- `crates/git/src/history.rs`
- `crates/git/src/inspect.rs`
- `crates/git/src/permalink.rs`
- `crates/git/src/reflog.rs`
- `crates/git/src/search.rs`
- `crates/git/src/shell_path.rs`
- `crates/git/src/status.rs`
- `crates/git/tests/editor_diff.rs`
- `crates/git/tests/graph.rs`
- `crates/git/tests/history.rs`
- `crates/git/tests/permalink_selection.rs`
- `crates/git/tests/shell_path.rs`
- `crates/git/tests/status_failures.rs`

## #11 Git writes

- `crates/git/Cargo.toml`
- `crates/git/src/bisect.rs`
- `crates/git/src/branch.rs`
- `crates/git/src/claims.rs`
- `crates/git/src/command.rs`
- `crates/git/src/commit.rs`
- `crates/git/src/commit_actions.rs`
- `crates/git/src/compare.rs`
- `crates/git/src/conflict_markers.rs`
- `crates/git/src/guard.rs`
- `crates/git/src/head_repair.rs`
- `crates/git/src/history_edit.rs`
- `crates/git/src/lfs.rs`
- `crates/git/src/lib.rs`
- `crates/git/src/linked.rs`
- `crates/git/src/merge.rs`
- `crates/git/src/message.rs`
- `crates/git/src/operation.rs`
- `crates/git/src/patch.rs`
- `crates/git/src/policy.rs`
- `crates/git/src/remote.rs`
- `crates/git/src/staging.rs`
- `crates/git/src/stash.rs`
- `crates/git/src/submodules.rs`
- `crates/git/src/tags.rs`
- `crates/git/src/work_branch.rs`
- `crates/git/src/work_branch/aside.rs`
- `crates/git/src/work_branch/conflicts.rs`
- `crates/git/src/worktree_edit.rs`
- `crates/git/tests/branches.rs`
- `crates/git/tests/claims.rs`
- `crates/git/tests/commit_actions.rs`
- `crates/git/tests/commit_pipeline.rs`
- `crates/git/tests/commit_search.rs`
- `crates/git/tests/common/mod.rs`
- `crates/git/tests/compare.rs`
- `crates/git/tests/conflict_fuzz.rs`
- `crates/git/tests/conflict_markers.rs`
- `crates/git/tests/conflict_versions.rs`
- `crates/git/tests/fixtures/record.sh`
- `crates/git/tests/head_repair.rs`
- `crates/git/tests/history_edit.rs`
- `crates/git/tests/large_repository.rs`
- `crates/git/tests/line_counts.rs`
- `crates/git/tests/main_checkout.rs`
- `crates/git/tests/maintenance.rs`
- `crates/git/tests/patches_and_conflicts.rs`
- `crates/git/tests/path_safety.rs`
- `crates/git/tests/project_status.rs`
- `crates/git/tests/remote_workflow.rs`
- `crates/git/tests/repository_trust.rs`
- `crates/git/tests/staging.rs`
- `crates/git/tests/stash_bisect_lfs.rs`
- `crates/git/tests/submodules.rs`
- `crates/git/tests/summary.rs`
- `crates/git/tests/whole_file_diff.rs`
- `crates/git/tests/work_aside.rs`
- `crates/git/tests/work_branch.rs`
- `crates/git/tests/work_conflicts.rs`

## #12 Terminal core

- `crates/terminal/Cargo.toml`
- `crates/terminal/shell/integration.bash`
- `crates/terminal/shell/zsh/.zshenv`
- `crates/terminal/src/environment.rs`
- `crates/terminal/src/keys.rs`
- `crates/terminal/src/lib.rs`
- `crates/terminal/src/mouse.rs`
- `crates/terminal/src/palette.rs`
- `crates/terminal/src/project_scripts.rs`
- `crates/terminal/src/redact.rs`
- `crates/terminal/src/search.rs`
- `crates/terminal/src/session.rs`
- `crates/terminal/src/shell_integration.rs`
- `crates/terminal/src/snapshot.rs`
- `crates/terminal/tests/command_name.rs`
- `crates/terminal/tests/dropped_files.rs`
- `crates/terminal/tests/environment.rs`
- `crates/terminal/tests/fixtures/interruptible.ps1`
- `crates/terminal/tests/keys.rs`
- `crates/terminal/tests/mouse.rs`
- `crates/terminal/tests/platform_smoke.rs`
- `crates/terminal/tests/project_scripts.rs`
- `crates/terminal/tests/session.rs`
- `crates/terminal/tests/shell_integration.rs`

## #13 Index

- `crates/index/Cargo.toml`
- `crates/index/src/fuzzy.rs`
- `crates/index/src/highlight.rs`
- `crates/index/src/highlight/log.rs`
- `crates/index/src/index.rs`
- `crates/index/src/lib.rs`
- `crates/index/src/packages.rs`
- `crates/index/src/scopes.rs`
- `crates/index/src/snippets.json`
- `crates/index/src/snippets.rs`
- `crates/index/src/structured.rs`
- `crates/index/src/watch.rs`
- `crates/index/tests/fuzzy.rs`
- `crates/index/tests/highlight.rs`
- `crates/index/tests/packages.rs`
- `crates/index/tests/project_index.rs`
- `crates/index/tests/scopes.rs`
- `crates/index/tests/snippets.rs`
- `crates/index/tests/structured.rs`
- `crates/index/tests/watch.rs`

## #14 Syntax

- `crates/ui/src/editor/line_highlighter.rs`
- `crates/ui/src/editor/semantic_colors.rs`
- `crates/ui/src/syntax.rs`
- `crates/ui/src/syntax/bash.scm`
- `crates/ui/src/syntax/css.scm`
- `crates/ui/src/syntax/html.scm`
- `crates/ui/src/syntax/javascript.scm`
- `crates/ui/src/syntax/json.scm`
- `crates/ui/src/syntax/julia.LICENSE`
- `crates/ui/src/syntax/julia.scm`
- `crates/ui/src/syntax/markdown-inline.scm`
- `crates/ui/src/syntax/markdown.scm`
- `crates/ui/src/syntax/sql.scm`
- `crates/ui/src/syntax/toml.scm`
- `crates/ui/src/syntax/tsx-regex.scm`
- `crates/ui/src/syntax/tsx.scm`
- `crates/ui/src/syntax/typescript.scm`
- `crates/ui/src/syntax/xml.scm`
- `crates/ui/src/syntax/yaml.scm`
- `crates/ui/tests/line_highlighting.rs`
- `crates/ui/tests/syntax-samples/.env.sample`
- `crates/ui/tests/syntax-samples/README.md`
- `crates/ui/tests/syntax-samples/bun.lock`
- `crates/ui/tests/syntax-samples/github-dark.colors.json`
- `crates/ui/tests/syntax-samples/github-light.colors.json`
- `crates/ui/tests/syntax-samples/gitignore/.gitignore`
- `crates/ui/tests/syntax-samples/sample.css`
- `crates/ui/tests/syntax-samples/sample.html`
- `crates/ui/tests/syntax-samples/sample.js`
- `crates/ui/tests/syntax-samples/sample.json`
- `crates/ui/tests/syntax-samples/sample.jsonc`
- `crates/ui/tests/syntax-samples/sample.log`
- `crates/ui/tests/syntax-samples/sample.md`
- `crates/ui/tests/syntax-samples/sample.mjs`
- `crates/ui/tests/syntax-samples/sample.rs`
- `crates/ui/tests/syntax-samples/sample.sh`
- `crates/ui/tests/syntax-samples/sample.sql`
- `crates/ui/tests/syntax-samples/sample.svg`
- `crates/ui/tests/syntax-samples/sample.toml`
- `crates/ui/tests/syntax-samples/sample.tpl`
- `crates/ui/tests/syntax-samples/sample.ts`
- `crates/ui/tests/syntax-samples/sample.tsx`
- `crates/ui/tests/syntax-samples/sample.txt`
- `crates/ui/tests/syntax-samples/sample.yaml`
- `crates/ui/tests/syntax-samples/sample.yml`
- `crates/ui/tests/syntax_highlighting.rs`

## #15 Language servers

- `crates/language/Cargo.toml`
- `crates/language/src/discovery.rs`
- `crates/language/src/edits.rs`
- `crates/language/src/formatter.rs`
- `crates/language/src/lib.rs`
- `crates/language/src/rename.rs`
- `crates/language/src/semantic.rs`
- `crates/language/src/server.rs`
- `crates/language/src/symbols.rs`
- `crates/language/src/uri.rs`
- `crates/language/tests/fixtures/exit_at_once.sh`
- `crates/language/tests/fixtures/language_server.rs`
- `crates/language/tests/fixtures/refuse.sh`
- `crates/language/tests/fixtures/shout.sh`
- `crates/language/tests/formatter.rs`
- `crates/language/tests/protocol_fuzz.rs`
- `crates/language/tests/rename.rs`
- `crates/language/tests/server_lookup.rs`
- `crates/language/tests/session.rs`
- `crates/language/tests/text_edits.rs`
- `crates/language/tests/workspace_symbols.rs`

## #16 Hosting

- `crates/hosting/Cargo.toml`
- `crates/hosting/src/accounts.rs`
- `crates/hosting/src/actions.rs`
- `crates/hosting/src/api.rs`
- `crates/hosting/src/capabilities.rs`
- `crates/hosting/src/device_flow.rs`
- `crates/hosting/src/error.rs`
- `crates/hosting/src/lib.rs`
- `crates/hosting/src/protection.rs`
- `crates/hosting/src/remote.rs`
- `crates/hosting/src/reviews.rs`
- `crates/hosting/src/traffic.rs`
- `crates/hosting/src/transport.rs`
- `crates/hosting/tests/accounts.rs`
- `crates/hosting/tests/api.rs`
- `crates/hosting/tests/provider_contract.rs`
- `crates/hosting/tests/remote.rs`
- `crates/hosting/tests/restore_failure.rs`
- `crates/hosting/tests/scheduled_backup.rs`
- `crates/hosting/tests/system_vault.rs`
- `crates/hosting/tests/traffic.rs`
- `crates/hosting/tests/transport.rs`

## #17 Secrets and backup

- `crates/hosting/src/backup.rs`
- `crates/hosting/src/r2.rs`
- `crates/hosting/src/secrets.rs`
- `crates/hosting/src/secrets_backup.rs`
- `crates/hosting/src/secrets_cli.rs`
- `crates/hosting/src/secrets_transfer.rs`
- `crates/hosting/src/secrets_vault.rs`
- `crates/hosting/tests/r2.rs`
- `crates/hosting/tests/secrets.rs`
- `crates/hosting/tests/secrets_backup.rs`
- `crates/hosting/tests/secrets_failures.rs`
- `crates/hosting/tests/secrets_transfer.rs`
- `crates/hosting/tests/secrets_vault.rs`
- `crates/storage/src/backup.rs`
- `crates/storage/src/backup_data.rs`
- `crates/storage/src/backup_extras.rs`
- `crates/storage/src/backup_restore.rs`
- `crates/storage/src/backup_schedule.rs`
- `crates/storage/src/backup_settings.rs`
- `crates/storage/src/backup_state.rs`
- `crates/storage/src/restore_points.rs`
- `crates/storage/tests/backup.rs`
- `crates/storage/tests/backup_schedule.rs`

## #18 Tracker and CLI

- `crates/cli/Cargo.toml`
- `crates/cli/src/backup.rs`
- `crates/cli/src/issues.rs`
- `crates/cli/src/lib.rs`
- `crates/cli/src/main.rs`
- `crates/cli/tests/backup.rs`
- `crates/cli/tests/backup_end_to_end.rs`
- `crates/cli/tests/issues.rs`
- `crates/tracker/Cargo.toml`
- `crates/tracker/src/azure.rs`
- `crates/tracker/src/github.rs`
- `crates/tracker/src/gitlab.rs`
- `crates/tracker/src/lib.rs`
- `crates/tracker/src/model.rs`
- `crates/tracker/tests/services.rs`

## #19 Commit messages

- `crates/commitgen/Cargo.toml`
- `crates/commitgen/src/client.rs`
- `crates/commitgen/src/config.rs`
- `crates/commitgen/src/lib.rs`
- `crates/commitgen/src/prompt.rs`
- `crates/commitgen/tests/commit_client.rs`
- `crates/commitgen/tests/commit_config.rs`
- `crates/commitgen/tests/commit_prompt.rs`
- `crates/commitgen/tests/diff_fuzz.rs`

## #20 Conversations

- `crates/conversation/Cargo.toml`
- `crates/conversation/scripts/launch.sh`
- `crates/conversation/src/draft.rs`
- `crates/conversation/src/edits.rs`
- `crates/conversation/src/history.rs`
- `crates/conversation/src/lib.rs`
- `crates/conversation/src/prices.json`
- `crates/conversation/src/process.rs`
- `crates/conversation/src/protocol.rs`
- `crates/conversation/src/reference.rs`
- `crates/conversation/src/relay.rs`
- `crates/conversation/src/store.rs`
- `crates/conversation/src/transcript.rs`
- `crates/conversation/src/usage.rs`
- `crates/conversation/src/usage_codex.jsonl`
- `crates/conversation/tests/conversation.rs`
- `crates/conversation/tests/draft.rs`
- `crates/conversation/tests/edits.rs`
- `crates/conversation/tests/fixtures/assistant.sh`
- `crates/conversation/tests/history.rs`
- `crates/conversation/tests/reference.rs`
- `crates/conversation/tests/relay.rs`
- `crates/conversation/tests/store.rs`
- `crates/conversation/tests/usage.rs`

## #21 Devices and disk

- `crates/devices/Cargo.toml`
- `crates/devices/src/android.rs`
- `crates/devices/src/console.rs`
- `crates/devices/src/device.rs`
- `crates/devices/src/device_menu.applescript`
- `crates/devices/src/finger.rs`
- `crates/devices/src/lib.rs`
- `crates/devices/src/lifecycle.rs`
- `crates/devices/src/run.rs`
- `crates/devices/src/slim_services.txt`
- `crates/devices/src/stream.rs`
- `crates/devices/src/touch.rs`
- `crates/devices/tests/fixtures/adb-devices.sh`
- `crates/devices/tests/fixtures/axe.sh`
- `crates/devices/tests/fixtures/emulator-fails.sh`
- `crates/devices/tests/fixtures/emulator-waits.sh`
- `crates/devices/tests/fixtures/xcrun`
- `crates/devices/tests/lifecycle.rs`
- `crates/devices/tests/simctl.rs`
- `crates/devices/tests/touch.rs`
- `crates/disk/Cargo.toml`
- `crates/disk/src/lib.rs`
- `crates/disk/tests/cleaning.rs`

## #22 Platform UI gaps

- `crates/app/tests/clipboard.rs`
- `crates/ui/src/menu.rs`
- `crates/ui/src/menus.rs`

## #23 Components

- `crates/ui/src/assets.rs`
- `crates/ui/src/components.rs`
- `crates/ui/src/dock_skin.rs`
- `crates/ui/src/labels.rs`
- `crates/ui/src/theme.rs`
- `crates/ui/tests/labels.rs`
- `crates/ui/tests/theme_contrast.rs`

## #24 App shell

- `crates/app/src/keymap.rs`
- `crates/app/src/lib.rs`
- `crates/app/src/shortcuts.rs`
- `crates/app/tests/keymap.rs`
- `crates/app/tests/shipped_keys.rs`
- `crates/app/tests/shortcuts.rs`
- `crates/ui/Cargo.toml`
- `crates/ui/assets/assistants.json`
- `crates/ui/assets/assistants/claude.svg`
- `crates/ui/assets/automations.json`
- `crates/ui/assets/font_preview.txt`
- `crates/ui/assets/fonts/GEIST-OFL.txt`
- `crates/ui/assets/fonts/Geist-Bold.ttf`
- `crates/ui/assets/fonts/Geist-Italic.ttf`
- `crates/ui/assets/fonts/Geist-Medium.ttf`
- `crates/ui/assets/fonts/Geist-Regular.ttf`
- `crates/ui/assets/fonts/Geist-SemiBold.ttf`
- `crates/ui/assets/fonts/GeistMono-Bold.ttf`
- `crates/ui/assets/fonts/GeistMono-Medium.ttf`
- `crates/ui/assets/fonts/GeistMono-Regular.ttf`
- `crates/ui/assets/fonts/GeistMono-SemiBold.ttf`
- `crates/ui/assets/fonts/INTER-OFL.txt`
- `crates/ui/assets/fonts/Inter-Regular.ttf`
- `crates/ui/assets/fonts/Inter-SemiBold.ttf`
- `crates/ui/assets/panel/summary.svg`
- `crates/ui/assets/seti/LICENSE.txt`
- `crates/ui/assets/seti/icon-theme.json`
- `crates/ui/assets/seti/svg/astro.svg`
- `crates/ui/assets/seti/svg/c.svg`
- `crates/ui/assets/seti/svg/cjs.svg`
- `crates/ui/assets/seti/svg/cpp.svg`
- `crates/ui/assets/seti/svg/cs.svg`
- `crates/ui/assets/seti/svg/css.svg`
- `crates/ui/assets/seti/svg/csv.svg`
- `crates/ui/assets/seti/svg/dart.svg`
- `crates/ui/assets/seti/svg/dockerfile.svg`
- `crates/ui/assets/seti/svg/gif.svg`
- `crates/ui/assets/seti/svg/gitignore.svg`
- `crates/ui/assets/seti/svg/go.svg`
- `crates/ui/assets/seti/svg/h.svg`
- `crates/ui/assets/seti/svg/hpp.svg`
- `crates/ui/assets/seti/svg/html.svg`
- `crates/ui/assets/seti/svg/ipynb.svg`
- `crates/ui/assets/seti/svg/java.svg`
- `crates/ui/assets/seti/svg/jpg.svg`
- `crates/ui/assets/seti/svg/js.svg`
- `crates/ui/assets/seti/svg/json.svg`
- `crates/ui/assets/seti/svg/jsonc.svg`
- `crates/ui/assets/seti/svg/jsx.svg`
- `crates/ui/assets/seti/svg/kt.svg`
- `crates/ui/assets/seti/svg/less.svg`
- `crates/ui/assets/seti/svg/lua.svg`
- `crates/ui/assets/seti/svg/makefile.svg`
- `crates/ui/assets/seti/svg/md.svg`
- `crates/ui/assets/seti/svg/mdx.svg`
- `crates/ui/assets/seti/svg/mjs.svg`
- `crates/ui/assets/seti/svg/package.svg`
- `crates/ui/assets/seti/svg/pdf.svg`
- `crates/ui/assets/seti/svg/php.svg`
- `crates/ui/assets/seti/svg/png.svg`
- `crates/ui/assets/seti/svg/ps1.svg`
- `crates/ui/assets/seti/svg/py.svg`
- `crates/ui/assets/seti/svg/r.svg`
- `crates/ui/assets/seti/svg/rb.svg`
- `crates/ui/assets/seti/svg/rs.svg`
- `crates/ui/assets/seti/svg/sass.svg`
- `crates/ui/assets/seti/svg/scala.svg`
- `crates/ui/assets/seti/svg/scss.svg`
- `crates/ui/assets/seti/svg/sh.svg`
- `crates/ui/assets/seti/svg/sql.svg`
- `crates/ui/assets/seti/svg/svelte.svg`
- `crates/ui/assets/seti/svg/svg.svg`
- `crates/ui/assets/seti/svg/swift.svg`
- `crates/ui/assets/seti/svg/toml.svg`
- `crates/ui/assets/seti/svg/ts.svg`
- `crates/ui/assets/seti/svg/tsx.svg`
- `crates/ui/assets/seti/svg/txt.svg`
- `crates/ui/assets/seti/svg/vue.svg`
- `crates/ui/assets/seti/svg/xml.svg`
- `crates/ui/assets/seti/svg/yaml.svg`
- `crates/ui/assets/seti/svg/yml.svg`
- `crates/ui/assets/shared_folder.md`
- `crates/ui/assets/status/changed.svg`
- `crates/ui/assets/status/done.svg`
- `crates/ui/assets/status/draft.svg`
- `crates/ui/assets/status/in-progress.svg`
- `crates/ui/assets/status/in-review.svg`
- `crates/ui/assets/status/pull-request.svg`
- `crates/ui/benches/performance.rs`
- `crates/ui/scripts/installed.sh`
- `crates/ui/src/command_catalog.rs`
- `crates/ui/src/command_palette.rs`
- `crates/ui/src/command_ranking.rs`
- `crates/ui/src/failures.rs`
- `crates/ui/src/keymap_view.rs`
- `crates/ui/src/lib.rs`
- `crates/ui/src/markdown_safety.rs`
- `crates/ui/src/notification_log.rs`
- `crates/ui/src/strings.rs`
- `crates/ui/src/workspace.rs`
- `crates/ui/src/workspace/command_palette.rs`
- `crates/ui/src/workspace/helpers.rs`
- `crates/ui/src/workspace/layout.rs`
- `crates/ui/src/workspace/navigation.rs`
- `crates/ui/src/workspace/notify.applescript`
- `crates/ui/src/workspace/render_panels.rs`
- `crates/ui/src/workspace/render_projects.rs`
- `crates/ui/src/workspace/safe_start.rs`
- `crates/ui/tests/command_catalog.rs`
- `crates/ui/tests/command_ranking.rs`
- `crates/ui/tests/fixtures/codex_models.json`
- `crates/ui/tests/markdown_safety.rs`
- `crates/ui/tests/strings.rs`
- `crates/ui/tests/window_render.rs`

## #25 Code editor

- `crates/ui/src/editor.rs`
- `crates/ui/src/editor/definitions.rs`
- `crates/ui/src/editor/folding.rs`
- `crates/ui/src/editor/formatting.rs`
- `crates/ui/src/editor/git_changes.rs`
- `crates/ui/src/editor/indentation.rs`
- `crates/ui/src/editor/preview_types.rs`
- `crates/ui/src/editor/problems.rs`
- `crates/ui/src/editor/recovery.rs`
- `crates/ui/src/editor/rename.rs`
- `crates/ui/src/editor/save.rs`
- `crates/ui/src/editor/selection_matches.rs`
- `crates/ui/src/editor/svg_preview.rs`
- `crates/ui/src/editor/symbols.rs`
- `crates/ui/src/editor/tab_actions.rs`
- `crates/ui/src/editor_budget.rs`
- `crates/ui/src/find_bar.rs`
- `crates/ui/src/inline_blame.rs`
- `crates/ui/src/language_servers.rs`
- `crates/ui/src/large_file.rs`
- `crates/ui/src/line_comments.rs`
- `crates/ui/src/line_edits.rs`
- `crates/ui/src/minimap.rs`
- `crates/ui/src/minimap/outline.rs`
- `crates/ui/src/occurrences.rs`
- `crates/ui/src/sticky_scroll.rs`
- `crates/ui/src/word_select.rs`
- `crates/ui/src/workspace/editor_save.rs`
- `crates/ui/src/workspace/editor_split.rs`
- `crates/ui/src/workspace/render_problems.rs`
- `crates/ui/src/workspace/snippets.rs`
- `crates/ui/tests/editor_budget.rs`
- `crates/ui/tests/editor_indentation.rs`
- `crates/ui/tests/large_file.rs`
- `crates/ui/tests/line_comments.rs`
- `crates/ui/tests/line_edits.rs`
- `crates/ui/tests/occurrences.rs`
- `crates/ui/tests/word_select.rs`

## #26 Diff and merge

- `crates/ui/src/all_changes.rs`
- `crates/ui/src/change_view.rs`
- `crates/ui/src/diff_model.rs`
- `crates/ui/src/diff_table.rs`
- `crates/ui/src/diff_view.rs`
- `crates/ui/src/merge_compare.rs`
- `crates/ui/src/merge_dialog.rs`
- `crates/ui/tests/diff_fuzz.rs`
- `crates/ui/tests/diff_model.rs`

## #27 Projects

- `.gcode/agents.md`
- `.gcode/extensions.json`
- `.gcode/settings.json`
- `.gcode/tasks.json`
- `crates/ui/src/job_board.rs`
- `crates/ui/src/job_report.rs`
- `crates/ui/src/job_scope.rs`
- `crates/ui/src/profiles.rs`
- `crates/ui/src/project_action_form.rs`
- `crates/ui/src/project_modal.rs`
- `crates/ui/src/project_setup.rs`
- `crates/ui/src/project_state.rs`
- `crates/ui/src/recent.rs`
- `crates/ui/src/refresh_gate.rs`
- `crates/ui/src/repository_picker.rs`
- `crates/ui/src/trust_gate.rs`
- `crates/ui/src/workspace/lifecycle.rs`
- `crates/ui/src/workspace/missing_project.rs`
- `crates/ui/src/workspace/profiles.rs`
- `crates/ui/src/workspace/project_actions.rs`
- `crates/ui/src/workspace/project_card.rs`
- `crates/ui/src/workspace/project_categories.rs`
- `crates/ui/src/workspace/project_config.rs`
- `crates/ui/src/workspace/project_menu.rs`
- `crates/ui/src/workspace/project_refresh.rs`
- `crates/ui/src/workspace/projects.rs`
- `crates/ui/src/workspace/templates.rs`
- `crates/ui/src/workspace/trust.rs`
- `crates/ui/tests/job_board.rs`
- `crates/ui/tests/job_report.rs`
- `crates/ui/tests/job_scope.rs`
- `crates/ui/tests/project_state.rs`
- `crates/ui/tests/refresh_gate.rs`

## #28 Code view

- `crates/ui/src/explorer.rs`
- `crates/ui/src/file_icons.rs`
- `crates/ui/src/model_preview.rs`
- `crates/ui/src/model_viewer.rs`
- `crates/ui/src/project_search.rs`
- `crates/ui/src/quick_open.rs`
- `crates/ui/src/structured_view.rs`
- `crates/ui/src/workspace/entries.rs`
- `crates/ui/src/workspace/file_actions.rs`
- `crates/ui/src/workspace/image_preview.rs`
- `crates/ui/src/workspace/quick_open.rs`
- `crates/ui/src/workspace/search.rs`
- `crates/ui/tests/explorer.rs`
- `crates/ui/tests/file_icon_assets.rs`
- `crates/ui/tests/model_preview.rs`
- `crates/ui/tests/project_search.rs`
- `crates/ui/tests/svg_preview.rs`

## #29 Git view

- `crates/ui/src/commit_settings.rs`
- `crates/ui/src/commit_view.rs`
- `crates/ui/src/hosting_listing.rs`
- `crates/ui/src/pull_request.rs`
- `crates/ui/src/pull_request_review.rs`
- `crates/ui/src/workflow_runs.rs`
- `crates/ui/src/workspace/branches.rs`
- `crates/ui/src/workspace/changes.rs`
- `crates/ui/src/workspace/commit.rs`
- `crates/ui/src/workspace/commit_box.rs`
- `crates/ui/src/workspace/commit_graph.rs`
- `crates/ui/src/workspace/git.rs`
- `crates/ui/src/workspace/git_maintenance.rs`
- `crates/ui/src/workspace/git_panel.rs`
- `crates/ui/src/workspace/git_tools.rs`
- `crates/ui/src/workspace/graph_section.rs`
- `crates/ui/src/workspace/history_edit.rs`
- `crates/ui/src/workspace/issue_counts.rs`
- `crates/ui/src/workspace/patches.rs`
- `crates/ui/src/workspace/render_git.rs`
- `crates/ui/src/workspace/render_history.rs`
- `crates/ui/src/workspace/render_menus.rs`

## #30 Activity and chat

- `crates/ui/src/account_names.rs`
- `crates/ui/src/activity_panel.rs`
- `crates/ui/src/activity_state.rs`
- `crates/ui/src/agent_accounts.rs`
- `crates/ui/src/agent_settings.rs`
- `crates/ui/src/assistants.rs`
- `crates/ui/src/attachment_marks.rs`
- `crates/ui/src/attachment_view.rs`
- `crates/ui/src/background_chats.rs`
- `crates/ui/src/chat.rs`
- `crates/ui/src/chat/cite.rs`
- `crates/ui/src/chat/completion.rs`
- `crates/ui/src/chat/composer.rs`
- `crates/ui/src/chat/edit_queue.rs`
- `crates/ui/src/chat/follow.rs`
- `crates/ui/src/chat/header.rs`
- `crates/ui/src/chat/process.rs`
- `crates/ui/src/chat/requests.rs`
- `crates/ui/src/chat/selection.rs`
- `crates/ui/src/chat/session.rs`
- `crates/ui/src/chat/stall.rs`
- `crates/ui/src/chat/summary.rs`
- `crates/ui/src/chat/turns.rs`
- `crates/ui/src/mention_picker.rs`
- `crates/ui/src/mentions.rs`
- `crates/ui/src/message_box.rs`
- `crates/ui/src/model_card.rs`
- `crates/ui/src/model_catalog.rs`
- `crates/ui/src/model_discovery.rs`
- `crates/ui/src/pasted.rs`
- `crates/ui/src/tool_updates.rs`
- `crates/ui/src/turn_files.rs`
- `crates/ui/src/usage_window.rs`
- `crates/ui/src/workspace/activity.rs`
- `crates/ui/src/workspace/approvals.rs`
- `crates/ui/src/workspace/chat_sync.rs`
- `crates/ui/src/workspace/chat_titles.rs`
- `crates/ui/src/workspace/chats.rs`
- `crates/ui/src/workspace/composer.rs`
- `crates/ui/src/workspace/composer_places.rs`
- `crates/ui/src/workspace/drafts.rs`
- `crates/ui/src/workspace/drawer.rs`
- `crates/ui/src/workspace/folder_claims.rs`
- `crates/ui/src/workspace/navigator.rs`
- `crates/ui/src/workspace/navigator_sessions.rs`
- `crates/ui/src/workspace/pull_request_work.rs`
- `crates/ui/src/workspace/side_views.rs`
- `crates/ui/src/workspace/stall_alert.rs`
- `crates/ui/src/workspace/tool_update_card.rs`
- `crates/ui/src/workspace/usage_button.rs`
- `crates/ui/src/workspace/work_branches.rs`
- `crates/ui/tests/account_names.rs`
- `crates/ui/tests/activity_state.rs`
- `crates/ui/tests/assistants.rs`
- `crates/ui/tests/attachment_marks.rs`
- `crates/ui/tests/cite.rs`
- `crates/ui/tests/fixtures/claude_edits.sh`
- `crates/ui/tests/fixtures/claude_marks.sh`
- `crates/ui/tests/fixtures/claude_models.jsonl`
- `crates/ui/tests/fixtures/claude_usage.sh`
- `crates/ui/tests/follow.rs`
- `crates/ui/tests/mention_picker.rs`
- `crates/ui/tests/mentions.rs`
- `crates/ui/tests/model_catalog.rs`
- `crates/ui/tests/pasted.rs`
- `crates/ui/tests/tool_updates.rs`
- `crates/ui/tests/turn_files.rs`

## #31 Terminal view

- `crates/ui/src/close_order.rs`
- `crates/ui/src/command_history.rs`
- `crates/ui/src/selection.rs`
- `crates/ui/src/task_dialog.rs`
- `crates/ui/src/terminal.rs`
- `crates/ui/src/terminal_layout.rs`
- `crates/ui/src/workspace/project_scripts.rs`
- `crates/ui/src/workspace/terminals.rs`
- `crates/ui/tests/close_order.rs`
- `crates/ui/tests/selection.rs`
- `crates/ui/tests/terminal_layout.rs`

## #32 Browser

- `crates/ui/src/browser.rs`
- `crates/ui/src/browser/annotate.js`
- `crates/ui/src/browser/back.js`
- `crates/ui/src/browser/canvas.js`
- `crates/ui/src/browser/find.js`
- `crates/ui/src/browser/forward.js`
- `crates/ui/src/browser/hide-marks-bar.js`
- `crates/ui/src/browser/pressed.js`
- `crates/ui/src/browser/reload.js`
- `crates/ui/src/browser/scrollbar.js`
- `crates/ui/src/workspace/browser_pane.rs`

## #33 Settings

- `crates/ui/src/backup_page.rs`
- `crates/ui/src/backup_r2.rs`
- `crates/ui/src/backup_service.rs`
- `crates/ui/src/connect_account.rs`
- `crates/ui/src/connections.rs`
- `crates/ui/src/disk_usage.rs`
- `crates/ui/src/secrets_list.rs`
- `crates/ui/src/settings.rs`
- `crates/ui/src/settings_window.rs`
- `crates/ui/src/settings_window/appearance.rs`
- `crates/ui/src/settings_window/general.rs`
- `crates/ui/src/settings_window/shortcuts.rs`
- `crates/ui/src/shortcut_editor.rs`
- `crates/ui/src/theme_editor.rs`
- `crates/ui/src/trust_list.rs`
- `crates/ui/src/updates.rs`
- `crates/ui/src/workspace/accounts.rs`
- `crates/ui/src/workspace/backup_actions.rs`
- `crates/ui/src/workspace/backup_restore.rs`

## #34 Extensions

- `crates/extensions/Cargo.toml`
- `crates/extensions/src/data.rs`
- `crates/extensions/src/enablement.rs`
- `crates/extensions/src/extension.rs`
- `crates/extensions/src/info.rs`
- `crates/extensions/src/lib.rs`
- `crates/extensions/src/panel.rs`
- `crates/extensions/src/registry.rs`
- `crates/extensions/src/time.rs`
- `crates/extensions/src/view.rs`
- `crates/extensions/tests/capabilities.rs`
- `crates/extensions/tests/enablement.rs`
- `crates/extensions/tests/view.rs`
- `crates/ui/src/extensions.rs`
- `crates/ui/src/panel_view.rs`
- `crates/ui/src/workspace/extension_views.rs`
- `extensions/issues/Cargo.toml`
- `extensions/issues/src/lib.rs`
- `extensions/issues/src/view.rs`
- `extensions/issues/tests/issues.rs`
- `extensions/notes/Cargo.toml`
- `extensions/notes/src/lib.rs`
- `extensions/notes/tests/notes.rs`

## #35 Simulator

- `crates/ui/src/device_screen.rs`
- `crates/ui/src/touch_setup.rs`
- `crates/ui/src/workspace/device_pane.rs`
- `extensions/simulator/Cargo.toml`
- `extensions/simulator/src/android.rs`
- `extensions/simulator/src/apksim.rs`
- `extensions/simulator/src/ios.rs`
- `extensions/simulator/src/lib.rs`
- `extensions/simulator/src/panel.rs`
- `extensions/simulator/src/setup.rs`
- `extensions/simulator/tests/android.rs`
- `extensions/simulator/tests/fixtures/adb-running.sh`
- `extensions/simulator/tests/fixtures/adb.sh`
- `extensions/simulator/tests/fixtures/avdmanager.sh`
- `extensions/simulator/tests/fixtures/emulator-boot.sh`
- `extensions/simulator/tests/fixtures/emulator-delete.sh`
- `extensions/simulator/tests/fixtures/emulator-fails.sh`
- `extensions/simulator/tests/fixtures/emulator-list.sh`
- `extensions/simulator/tests/fixtures/emulator-marks.sh`
- `extensions/simulator/tests/ios.rs`
- `extensions/simulator/tests/panel.rs`
- `extensions/simulator/tests/setup.rs`

## #36 Release

- `.github/actions/build-release/action.yml`
- `.github/workflows/release.yml`
- `.github/workflows/retry.yml`
- `apps/gcode-desktop/Cargo.toml`
- `apps/gcode-desktop/resources/AppIcon.icns`
- `apps/gcode-desktop/resources/DevIcon.icns`
- `apps/gcode-desktop/resources/Info.plist`
- `apps/gcode-desktop/resources/icon.png`
- `apps/gcode-desktop/resources/icon.svg`
- `apps/gcode-desktop/src/main.rs`
- `apps/release-sign/Cargo.toml`
- `apps/release-sign/src/main.rs`
- `crates/updater/Cargo.toml`
- `crates/updater/src/archive.rs`
- `crates/updater/src/install.rs`
- `crates/updater/src/lib.rs`
- `crates/updater/src/portable.rs`
- `crates/updater/src/process.rs`
- `crates/updater/src/release.rs`
- `crates/updater/src/signature.rs`
- `crates/updater/src/swap.sh`
- `crates/updater/tests/archive.rs`
- `crates/updater/tests/fixtures/open`
- `crates/updater/tests/fixtures/pgrep`
- `crates/updater/tests/fixtures/pkill`
- `crates/updater/tests/portable.rs`
- `crates/updater/tests/swap.rs`
- `crates/updater/tests/updates.rs`
- `crates/updater/tests/verification.rs`
- `scripts/build/app.sh`
- `scripts/build/licenses.sh`
- `scripts/build/prune-target.sh`
- `scripts/build/typescript.sh`
- `scripts/release/notarize-app.sh`
- `scripts/release/release.sh`
- `scripts/release/report-warnings.sh`

## #37 Platforms

- `.github/actions/test/action.yml`
- `.github/workflows/platforms.yml`
- `scripts/ci/install-linux-libraries.sh`
- `scripts/ci/smoke-launch.sh`
- `scripts/ci/smoke-wayland.sh`
- `scripts/ci/stop-process.sh`
- `scripts/ci/test-linux-desktop.sh`
- `scripts/ci/test-workspace.sh`

## #38 Dev tooling

- `.github/dependabot.yml`
- `.github/workflows/quality.yml`
- `.github/workflows/security.yml`
- `crates/app/src/build_cleanup.rs`
- `crates/app/tests/build_cleanup.rs`
- `crates/app/tests/fixtures/capture_shell.sh`
- `crates/app/tests/fixtures/record_target.sh`
- `crates/app/tests/scenarios/mod.rs`
- `crates/app/tests/screen_capture.rs`
- `crates/capture/Cargo.toml`
- `crates/capture/src/lib.rs`
- `crates/capture/src/main.rs`
- `crates/capture/src/window_bounds.applescript`
- `crates/capture/tests/arguments.rs`
- `crates/simulations/Cargo.toml`
- `crates/simulations/src/lib.rs`
- `crates/simulations/src/update_control.rs`
- `crates/visual-check/Cargo.toml`
- `crates/visual-check/src/baseline.rs`
- `crates/visual-check/src/lib.rs`
- `crates/visual-check/src/main.rs`
- `crates/visual-check/tests/baseline.rs`
- `crates/visual-check/tests/inspection.rs`
- `deny.toml`
- `scripts/ci/benchmark-budgets.csv`
- `scripts/ci/calibrate-budgets.sh`
- `scripts/ci/check-benchmark-budgets.sh`
- `scripts/ci/quick-profile.toml`
- `scripts/dev/profile-app.sh`
- `scripts/dev/record-baseline.sh`
- `scripts/dev/simulator.sh`
- `scripts/tests/benchmark_budgets.sh`
- `scripts/tests/fixtures/gh`
- `scripts/tests/fixtures/git`
- `scripts/tests/fixtures/stubborn-app`
- `scripts/tests/lib.sh`
- `scripts/tests/prune_target.sh`
- `scripts/tests/release_notes.sh`
- `scripts/tests/release_package.sh`
- `scripts/tests/release_publish.sh`
- `scripts/tests/release_retry.sh`
- `scripts/tests/release_version.sh`
- `scripts/tests/release_warnings.sh`
- `scripts/tests/release_watch.sh`
- `scripts/tests/run.sh`
- `scripts/tests/security.sh`
- `scripts/tests/smoke_launch.sh`
- `scripts/tests/toolchain.sh`
- `scripts/tests/workflows.sh`

## #39 Docs

- `.github/workflows/docs.yml`
- `LICENSE`
- `NOTICE`
- `README.md`
- `SECURITY.md`
- `THIRD_PARTY_NOTICES.md`
- `apps/gcode-web/development/conventions.md`
- `apps/gcode-web/development/index.md`
- `apps/gcode-web/development/performance.md`
- `apps/gcode-web/development/releases.md`
- `apps/gcode-web/development/testing.md`
- `apps/gcode-web/docusaurus.config.mjs`
- `apps/gcode-web/guide/accounts.md`
- `apps/gcode-web/guide/editor.md`
- `apps/gcode-web/guide/git-branches.md`
- `apps/gcode-web/guide/git-changes.md`
- `apps/gcode-web/guide/git-history.md`
- `apps/gcode-web/guide/index.md`
- `apps/gcode-web/guide/issues.md`
- `apps/gcode-web/guide/platforms.md`
- `apps/gcode-web/guide/project-folder.md`
- `apps/gcode-web/guide/projects.md`
- `apps/gcode-web/guide/search.md`
- `apps/gcode-web/guide/settings.md`
- `apps/gcode-web/guide/shortcuts.md`
- `apps/gcode-web/guide/terminals.md`
- `apps/gcode-web/overview.md`
- `apps/gcode-web/package.json`
- `apps/gcode-web/sidebars.mjs`
- `apps/gcode-web/src/pages/index.jsx`
- `apps/gcode-web/src/pages/index.module.css`
- `apps/gcode-web/static/images/branch-menu.svg`
- `apps/gcode-web/static/images/branch-toolbar.svg`
- `apps/gcode-web/static/images/changes-panel.svg`
- `apps/gcode-web/static/images/editor-status-bar.svg`
- `apps/gcode-web/static/images/file-search.svg`
- `apps/gcode-web/static/images/git-dark.svg`
- `apps/gcode-web/static/images/git-light.svg`
- `apps/gcode-web/static/images/history-panel.svg`
- `apps/gcode-web/static/images/project-switching.svg`
- `apps/gcode-web/static/images/switch-branch.svg`
- `apps/gcode-web/static/images/terminal-splits.svg`
- `apps/gcode-web/static/images/window-layout.svg`
- `apps/gcode-web/static/images/workspace-dark.svg`
- `apps/gcode-web/static/images/workspace-light.svg`
- `design/SCREENS.md`
- `design/build.sh`
- `design/dist/screens/index.html`
- `design/dist/screens/manifest.js`
- `design/dist/screens/settings-dialogs-add-profile.png`
- `design/dist/screens/settings-dialogs-backup-contents.png`
- `design/dist/screens/settings-dialogs-backup-options.png`
- `design/dist/screens/settings-dialogs-backup-restore.png`
- `design/dist/screens/settings-dialogs-cloudflare-r2.png`
- `design/gallery.html`
- `design/gallery.js`
- `design/index.html`
- `design/screens/base.js`
- `design/screens/chat.js`
- `design/screens/editor.js`
- `design/screens/extensions.js`
- `design/screens/git.js`
- `design/screens/project.js`
- `design/screens/settings.js`
- `design/screens/start.js`
- `design/screens/terminal.js`
- `design/ui.css`
- `design/ui.js`
- `docs/backup-destinations.md`
- `docs/backup.md`
- `docs/code-map.md`
- `docs/commit-messages.md`
- `docs/editor.md`
- `docs/extensions.md`
- `docs/git.md`
- `docs/hosting.md`
- `docs/images/og-cover.png`
- `docs/index.md`
- `docs/persistence.md`
- `docs/security.md`
- `docs/terminal.md`
- `docs/updates.md`
- `docs/window-layout.md`
- `docs/workspace.md`

## #42 Automations

- `crates/ui/src/automations_page.rs`
- `crates/ui/src/workspace/automations.rs`
