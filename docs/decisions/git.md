# Git backend (#5)

**Decision: run the `git` program for every operation, reads and writes. No libgit2, and `pkg/git` is not used.**

## Options

| Option | Verdict |
| --- | --- |
| `pkg/git` for reads, `git` for writes | Rejected. `pkg/git` has no blame, reflog, worktree list, submodule state or in-memory merge, and does not read multi-pack-index or reftable. It would add a second behaviour to keep in step with `git` |
| libgit2 through FFI | Rejected. It means building libgit2 and writing unsafe bindings for about 60 repository calls, and gcode already needs the `git` program |
| `git` program only | Chosen. Hooks, signing, LFS, worktrees, submodules and both hash formats behave as they do in the user's terminal |

## Cost

Median of 15 runs, Apple M1 Pro, git 2.54.0, the gcode repository (980 files, 658 commits).

| Command | Time |
| --- | --- |
| `rev-parse HEAD` | 11 ms |
| `for-each-ref` | 12 ms |
| `log -200` | 13 ms |
| `diff HEAD~5 HEAD --numstat` | 17 ms |
| `status --porcelain=v2 -z` | 18 ms |

This is acceptable for work off the UI thread. It is not acceptable once per file or per row, so:

- Ask for many things in one command (`cat-file --batch`, `for-each-ref`, one `log` with a format).
- Cache by object id; reread only what a file watcher reports.
- Revisit `pkg/git` only for a hot path that a measurement shows is too slow.

## Rules for every invocation

gcode's libgit2 reads never run anything from the repository. The `git` program can, so these rules are part of the
decision, not an optimisation:

1. One function builds every command. It applies the untrusted-repository overrides of gcode's `guard.rs`
   (`core.fsmonitor`, `core.hooksPath`, filters, helpers, pagers, signing programs) to **reads too**.
2. Diffs and logs pass `--no-ext-diff --no-textconv`.
3. Background reads set `GIT_OPTIONAL_LOCKS=0`, so they never take the index lock from the user.
4. `GIT_TERMINAL_PROMPT=0`, a null stdin unless a command reads one, and a timeout for local reads.
5. Parse only stable formats (`--porcelain=v2`, `-z`, explicit `--format`), with `LC_ALL=C`. Paths are bytes, not
   UTF-8 text (`std.sys.RawCommand`).
6. The minimum version is git 2.38 (`merge-tree --write-tree`). Check it at startup and say so if it is missing.

## Operations

Everything below runs `git`. The left column is what gcode `v0.104.0` does with libgit2 today.

| libgit2 in gcode | `git` command |
| --- | --- |
| `discover`, `open`, `workdir`, `path`, `commondir`, `is_worktree` | `rev-parse --show-toplevel --git-dir --git-common-dir` |
| `init_opts` | `init --initial-branch` |
| `head`, `head_detached`, `find_reference`, `refname_to_id`, `references_glob` | `symbolic-ref`, `rev-parse --verify`, `for-each-ref` |
| `revparse_single`, `find_commit`, `find_tree`, `find_blob`, `find_object`, `find_tag`, `odb` | `rev-parse --verify`, `cat-file --batch` |
| `revwalk`, `graph_ahead_behind`, `graph_descendant_of`, `merge_base` | `log`, `rev-list --left-right --count`, `merge-base [--is-ancestor]` |
| `statuses`, `state` | `status --porcelain=v2 -z`; the operation marker files in the git directory |
| `is_path_ignored`, `status_should_ignore` | `check-ignore -z --stdin` |
| `diff_tree_to_tree`, `diff_tree_to_workdir*`, `find_similar` | `diff -M --raw --numstat --patch -z` |
| `blame_file` | `blame --porcelain` |
| `reflog` | `log --walk-reflogs` |
| `index` (read) | `ls-files --stage -z` |
| `index` (`add_path`, `remove_path`, `write`), `apply` | `add`, `rm --cached`, `update-index`, `apply --cached` |
| `blob`, `merge_commits`, `write_tree_to` | `hash-object -w`, `merge-tree --write-tree`, `mktree` |
| `branch`, `find_branch`, `branches`, `branch_upstream_remote` | `branch`, `for-each-ref --format` |
| `set_head`, `set_head_detached`, `checkout_tree`, `checkout_head` | `symbolic-ref`, `switch`, `restore` |
| `reset` (soft) | `reset --soft` |
| `tag`, `tag_lightweight`, `tag_delete`, `tag_foreach` | `tag`, `for-each-ref refs/tags` |
| `remote`, `remotes`, `find_remote`, `remote_set_url` | `remote`, `remote add`, `remote set-url` |
| `config`, `set_bool`, `set_str`, `signature` | `config`, `var GIT_AUTHOR_IDENT` |
| `submodules`, `submodule_status` | `submodule status`, `config -f .gitmodules` |
| `worktrees` | `worktree list --porcelain -z` |

The commands gcode already runs (commit, push, pull, fetch, clone, merge, rebase, cherry-pick, revert, bisect, stash,
reset, patch export and import, fsck, `lfs`, `submodule update`) stay as they are.

## To verify while porting (#10)

`switch` and `restore` must refuse the same unsafe cases as the libgit2 "safe" checkout, and `merge-tree` must report
the same conflicts as `merge_commits`. The gcode tests for these operations are the check.
