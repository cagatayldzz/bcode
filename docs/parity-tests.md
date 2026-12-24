# Tests of gcode v0.104.0

Ported: `[x]`. Replaced or dropped: strike the name through and give the reason. proptest tests become seeded `std.Tape` tests.

## `crates/activity/tests/recording.rs` (#8)

- [ ] work_is_recorded_only_while_recording_is_on
- [ ] the_newest_lines_are_kept_in_memory_and_can_be_cleared
- [ ] repeating_work_is_logged_only_when_it_fails_or_is_slow

## `crates/activity/tests/redact.rs` (#8)

- [ ] known_token_shapes_are_hidden
- [ ] assignments_hide_the_value_and_keep_the_name
- [ ] ordinary_code_and_placeholders_are_left_alone
- [ ] a_private_key_block_is_hidden_whole
- [ ] a_diff_is_scanned_with_the_file_and_the_line_and_never_the_value
- [ ] removed_lines_are_scanned_too
- [ ] a_sensitive_file_is_hidden_whole
- [ ] a_clean_diff_has_no_findings_and_is_unchanged
- [ ] the_activity_log_never_keeps_a_credential
- [ ] a_quoted_key_header_is_a_mention_and_a_real_block_is_not
- [ ] a_marked_line_is_not_asked_about_but_is_still_hidden

## `crates/app/tests/build_cleanup.rs` (#38)

- [ ] a_cleanup_runs_once_a_day

## `crates/app/tests/dependency_direction.rs` (#1)

- [ ] dependencies_point_down
- [ ] the_desktop_entry_point_only_starts_the_app
- [ ] no_crate_is_named_after_the_product
- [ ] every_dependency_is_used_by_the_package_that_lists_it
- [ ] extensions_reach_the_app_only_through_the_extension_contract
- [ ] the_foundation_crates_depend_on_nothing_but_each_other
- [ ] a_package_is_named_after_its_folder

## `crates/app/tests/keymap.rs` (#24)

- [ ] a_changed_command_replaces_its_shipped_keys_in_every_place
- [ ] empty_keys_unbind_and_unknown_commands_are_ignored

## `crates/app/tests/screen_capture.rs` (#38)

- [ ] capture_screens

## `crates/app/tests/shipped_keys.rs` (#24)

- [ ] shipped_keys_do_not_collide_on_any_system

## `crates/app/tests/shortcuts.rs` (#24)

- [ ] macos_keeps_the_written_keys
- [ ] global_control_keys_stay_out_of_the_terminal
- [ ] terminal_commands_leave_control_letters_to_the_program

## `crates/capture/tests/arguments.rs` (#38)

- [ ] window_bounds_are_read_from_the_script_output
- [ ] bad_or_empty_bounds_are_rejected
- [ ] the_script_quotes_the_process_name
- [ ] a_window_capture_passes_its_region
- [ ] the_command_line_is_parsed
- [ ] a_wrong_command_line_says_what_is_wrong

## `crates/cli/tests/backup.rs` (#18)

- [ ] create_verify_and_restore_with_secrets
- [ ] create_refuses_to_overwrite_and_to_seal_without_a_password
- [ ] the_password_is_read_from_a_file
- [ ] the_program_has_exit_codes_and_json_output
- [ ] the_program_merges_remaps_lists_restore_points_and_undoes

## `crates/cli/tests/backup_end_to_end.rs` (#18)

- [ ] a_full_machine_restores_on_an_empty_one
- [ ] a_wrong_password_changes_nothing
- [ ] a_damaged_archive_is_found_and_can_be_salvaged
- [ ] an_interrupted_restore_is_recovered_by_the_next_command
- [ ] a_newer_format_is_refused
- [ ] undo_brings_back_files_and_secrets
- [ ] secrets_can_be_renamed_instead_of_replaced

## `crates/cli/tests/issues.rs` (#18)

- [ ] list_sends_the_filters_and_prints_one_line_per_issue
- [ ] view_prints_the_issue_and_its_comments
- [ ] changes_make_the_requests_of_gh_issue
- [ ] delete_needs_yes_and_github_cannot_delete
- [ ] search_reads_past_the_first_page_and_reports_a_cut_scan
- [ ] a_refusal_comes_back_and_help_lists_the_commands
- [ ] the_output_forms_are_stable

## `crates/commitgen/tests/commit_client.rs` (#19)

- [x] the_diff_is_sent_with_the_key_and_the_answer_becomes_the_message
- [x] a_rejected_key_says_so
- [x] other_failures_carry_the_service_message
- [x] an_answer_without_text_is_an_error
- [x] a_large_diff_is_summarized_in_parts_and_merged
- [x] no_changes_and_no_key_fail_before_any_request
- [x] a_rate_limit_that_lasts_a_moment_is_waited_out_and_the_request_sent_again
- [x] a_rate_limit_that_asks_for_a_long_wait_is_reported_with_the_time
- [x] credentials_in_the_diff_are_hidden_before_the_request_is_sent
- [x] an_insecure_or_invalid_service_address_is_refused
- [x] a_loopback_model_over_plain_http_keeps_working
- [x] oversized_multi_file_diffs_stay_within_the_generation_budget
- [x] cancelling_during_backoff_stops_retries

## `crates/commitgen/tests/commit_config.rs` (#19)

- [x] a_missing_file_gives_the_defaults
- [x] the_default_instructions_ask_for_a_short_subject
- [x] saved_settings_load_back_and_missing_keys_keep_defaults
- [x] a_broken_file_gives_the_defaults
- [x] the_file_is_private_to_the_user
- [x] a_dotfile_from_an_earlier_setup_can_be_imported
- [x] an_old_provider_key_is_ignored
- [x] a_plain_text_key_is_migrated_to_the_store
- [x] a_missing_credential_needs_a_key
- [x] a_failed_migration_keeps_the_key
- [x] saving_reports_store_failures_and_clearing_removes_the_key
- [x] saving_leaves_no_temporary_file

## `crates/commitgen/tests/commit_prompt.rs` (#19)

- [x] the_default_prompt_asks_for_one_conventional_line_without_scope
- [x] settings_change_the_prompt
- [x] a_small_diff_stays_in_one_part
- [x] a_large_diff_is_split_between_files_never_inside_one
- [x] a_file_larger_than_the_limit_is_truncated_and_marked
- [x] an_empty_diff_has_no_parts
- [x] the_first_line_is_the_summary_and_the_rest_the_description
- [x] one_line_mode_drops_the_description
- [x] fences_and_quotes_around_the_answer_are_removed
- [x] shortening_keeps_the_start_of_each_file_and_marks_the_cut
- [x] the_fallback_message_names_the_changed_files

## `crates/commitgen/tests/diff_fuzz.rs` (#19)

- [x] any_diff_can_be_cut
- [x] any_answer_has_a_one_line_summary

## `crates/conversation/tests/conversation.rs` (#20)

- [ ] a_turn_with_a_permission_is_followed_to_its_end
- [ ] a_saved_conversation_is_read_again
- [ ] an_early_end_is_explained
- [ ] a_conversation_goes_from_draft_to_done
- [ ] conversations_of_earlier_versions_join_the_flow
- [ ] files_changed_by_commands_are_work_too
- [ ] a_tool_says_where_it_may_have_changed_files
- [ ] work_on_a_branch_waits_to_be_merged
- [ ] the_archived_flag_survives_saving_and_older_files_are_active
- [ ] a_conversation_that_changed_code_says_so
- [ ] thinking_is_reported_when_it_has_words
- [ ] commands_and_questions_are_read_and_answered
- [ ] the_last_message_can_be_taken_back_until_a_tool_runs
- [ ] a_quiet_turn_knows_its_running_tool_and_ignores_heartbeats

## `crates/conversation/tests/draft.rs` (#20)

- [ ] a_draft_is_kept_until_it_is_removed
- [ ] only_a_real_change_moves_a_draft
- [ ] a_draft_is_named_by_its_first_line

## `crates/conversation/tests/edits.rs` (#20)

- [ ] a_file_is_taken_in_the_order_it_was_asked_for
- [ ] a_conversation_that_leaves_the_line_holds_nobody_up
- [ ] conversations_waiting_for_each_other_are_not_left_waiting
- [ ] a_change_is_held_for_an_answer_and_told_to_read_again_after_a_wait

## `crates/conversation/tests/history.rs` (#20)

- [ ] a_reply_written_in_several_lines_is_counted_once_with_its_last_count
- [ ] a_model_without_a_price_is_not_guessed
- [ ] a_codex_log_counts_what_its_running_total_grew_by
- [ ] a_scan_reads_a_reply_repeated_by_a_resumed_session_once
- [ ] a_time_of_the_logs_is_read_in_utc
- [ ] the_time_a_limit_starts_again_is_read_from_claude_codes_words

## `crates/conversation/tests/reference.rs` (#20)

- [ ] a_named_conversation_is_sent_with_the_message
- [ ] conversations_are_named_by_uuids

## `crates/conversation/tests/store.rs` (#20)

- [ ] a_truncated_file_is_reported_and_left_as_it_is
- [ ] a_damaged_file_is_set_aside_before_it_is_saved_over
- [ ] unknown_fields_survive_a_save
- [ ] a_newer_format_is_reported_and_never_replaced
- [ ] an_older_file_is_migrated

## `crates/conversation/tests/usage.rs` (#20)

- [ ] claude_usage_is_read_from_its_text
- [ ] codex_usage_is_read_from_its_answer
- [ ] a_limit_alerts_at_half_and_warns_at_three_quarters
- [ ] the_current_limit_ignores_a_window_that_is_over
- [ ] reports_of_conversations_complete_an_answer

## `crates/devices/tests/lifecycle.rs` (#21)

- [ ] a_failed_start_tells_the_emulators_reason
- [ ] a_running_device_is_used_and_not_started_again
- [ ] a_device_that_holds_its_lock_is_running
- [ ] a_cancelled_start_ends_the_emulator_it_launched
- [ ] stopping_waits_until_the_device_is_gone

## `crates/devices/tests/simctl.rs` (#21)

- [ ] a_frame_is_the_bytes_the_tool_wrote_and_leaves_no_file
- [ ] look_and_text_size_are_read_and_set
- [ ] an_id_that_is_not_a_device_is_refused

## `crates/devices/tests/touch.rs` (#21)

- [ ] touches_share_one_session_and_an_error_is_told
- [ ] a_finger_follows_in_order_and_is_lifted_when_it_goes_away
- [ ] a_raw_picture_loses_the_padding_of_its_rows
- [ ] a_large_android_screen_is_made_smaller_in_the_same_shape
- [ ] the_emulator_console_is_admitted_once_and_says_why_it_refuses

## `crates/disk/tests/cleaning.rs` (#21)

- [ ] scan_finds_only_ignored_generated_folders
- [ ] clean_removes_generated_folders_and_refuses_others
- [ ] folders_without_git_offer_nothing_and_hidden_ones_are_not_projects
- [ ] xcode_build_folders_are_found_next_to_their_project

## `crates/extensions/tests/capabilities.rs` (#34)

- [ ] only_an_extensions_own_data_is_allowed_without_trust

## `crates/extensions/tests/enablement.rs` (#34)

- [ ] nothing_is_on_in_an_empty_data_folder
- [ ] a_live_extension_follows_the_choice_and_keeps_it
- [ ] a_restart_extension_changes_only_after_a_restart
- [ ] a_planned_extension_cannot_be_switched_on
- [ ] extensions_installed_by_earlier_versions_are_switched_on

## `crates/extensions/tests/view.rs` (#34)

- [ ] modifiers_apply_only_to_the_elements_they_belong_to
- [ ] icons_are_limited_to_the_icons_of_the_app
- [ ] walk_visits_every_nested_element
- [ ] attachments_are_stored_by_content

## `crates/git/tests/branches.rs` (#11)

- [ ] the_file_timeline_tracks_only_the_selected_literal_path
- [ ] a_new_branch_is_created_and_checked_out
- [ ] bad_and_duplicate_branch_names_are_refused
- [ ] a_branch_in_a_repository_without_commits_renames_the_unborn_one
- [ ] switching_moves_the_files_and_keeps_uncommitted_work
- [ ] a_switch_that_would_overwrite_changes_is_refused_and_loses_nothing
- [ ] switching_to_a_missing_branch_fails
- [ ] the_diff_of_several_files_names_each_of_them
- [ ] pushing_publishes_a_branch_that_has_no_upstream_yet
- [ ] pushing_without_a_remote_reports_git_s_message
- [ ] a_repository_without_a_remote_has_no_sync_status
- [ ] a_repository_without_commits_has_nothing_to_publish
- [ ] a_branch_not_yet_pushed_has_no_upstream_and_then_counts_commits_ahead
- [ ] fetching_shows_new_remote_commits_as_behind_and_pulling_catches_up
- [ ] fetching_a_release_tag_invalidates_history_without_moving_the_branch
- [ ] a_push_reports_git_s_progress_while_it_runs
- [ ] the_remote_url_and_the_last_commit_summary_are_read
- [ ] credentials_reach_git_through_the_helper_and_stay_out_of_debug_output
- [ ] a_refused_token_is_followed_by_the_users_own_login_and_the_message_says_both_failed
- [ ] a_rejected_push_gives_the_reason_not_git_s_last_line
- [ ] a_push_refused_for_workflow_files_says_which_permission_is_missing
- [ ] the_quick_status_counts_changes_and_says_whether_a_push_is_waiting
- [ ] a_repository_without_a_remote_never_waits_for_a_push
- [ ] preview_versions_read_added_modified_and_deleted_files
- [ ] the_working_tree_patch_includes_staged_unstaged_and_untracked_files
- [ ] a_diff_of_many_files_matches_bracketed_paths_literally
- [ ] a_new_branch_takes_the_changes_along_or_leaves_them_stashed
- [ ] renamed_previews_read_the_original_path_and_binary_patches_track_edits
- [ ] a_push_behind_the_remote_says_to_fetch_first_and_a_fetch_then_shows_the_commits

## `crates/git/tests/claims.rs` (#11)

- [ ] each_branch_gets_only_its_own_lines_of_a_shared_file
- [ ] a_named_file_leaves_the_others_to_their_owners
- [ ] work_on_top_of_other_uncommitted_work_is_told
- [ ] a_switched_branch_is_nobodys_work

## `crates/git/tests/commit_actions.rs` (#11)

- [ ] reverting_a_commit_adds_a_commit_that_undoes_it
- [ ] a_conflicting_revert_changes_nothing
- [ ] reverting_with_uncommitted_changes_is_refused
- [ ] a_commit_is_cherry_picked_onto_another_branch
- [ ] a_conflicting_cherry_pick_returns_to_the_branch_it_started_on
- [ ] a_branch_is_created_at_an_older_commit
- [ ] amending_adds_files_and_replaces_the_message
- [ ] amending_only_the_message_keeps_the_files
- [ ] a_pushed_commit_cannot_be_amended
- [ ] ignore_rules_are_appended_once_to_the_gitignore
- [ ] recent_authors_lists_other_people_once_and_leaves_out_the_committer
- [ ] a_failed_cherry_pick_restores_the_original_detached_head
- [ ] a_cherry_pick_reports_when_git_cannot_abort_its_conflict

## `crates/git/tests/commit_pipeline.rs` (#11)

- [ ] rejecting_hooks_retain_the_original_head_and_index
- [ ] hooks_can_rewrite_the_message_and_stage_fixes_without_overwriting_unrelated_stage
- [ ] message_only_amend_runs_hooks_and_preserves_staged_changes
- [ ] a_signing_failure_cannot_create_an_unsigned_commit
- [ ] a_locked_real_index_refuses_the_commit_before_running_hooks
- [ ] an_index_failure_after_commit_reports_the_commit_and_preserves_the_original_index
- [ ] configured_ssh_signing_produces_a_signed_commit
- [ ] external_ref_change_during_a_hook_does_not_replace_the_other_git_commit
- [ ] a_linked_worktree_preserves_its_staging_and_the_primary_index
- [ ] the_published_index_remains_readable_when_git_uses_split_index

## `crates/git/tests/commit_search.rs` (#11)

- [ ] messages_and_changed_text_are_found_literally
- [ ] a_cancelled_search_reports_it_instead_of_results

## `crates/git/tests/compare.rs` (#11)

- [ ] comparing_lists_what_each_side_has_that_the_other_lacks
- [ ] the_choices_leave_out_the_current_branch_and_count_both_ways
- [ ] branches_are_listed_newest_commit_first_and_once
- [ ] merging_brings_the_other_branch_in
- [ ] a_conflicting_merge_changes_nothing_and_says_which_files
- [ ] a_merge_blocked_by_local_changes_names_the_files
- [ ] starting_a_merge_blocked_by_local_changes_names_the_files
- [ ] merging_over_local_changes_sets_them_aside_and_opens_the_conflicts
- [ ] a_name_that_looks_like_an_option_is_refused
- [ ] a_pending_add_add_merge_supports_choosing_either_side_and_undo
- [ ] aborting_a_pending_merge_restores_the_current_branch

## `crates/git/tests/conflict_fuzz.rs` (#11)

- [ ] regions_stay_inside_the_text

## `crates/git/tests/conflict_markers.rs` (#11)

- [ ] finds_every_closed_conflict_block_with_its_sides
- [ ] skips_unclosed_blocks_and_ignores_plain_text
- [ ] an_ancestor_section_belongs_to_neither_side
- [ ] a_block_without_an_ancestor_has_none_and_an_empty_ancestor_is_kept
- [ ] misplaced_ancestor_markers_make_a_block_invalid
- [ ] a_real_diff3_merge_keeps_the_base_text_out_of_ours

## `crates/git/tests/conflict_versions.rs` (#11)

- [ ] content_delete_modify_add_add_and_binary_conflicts_report_their_versions
- [ ] overlapping_and_half_edited_blocks_still_count_as_unresolved

## `crates/git/tests/editor_diff.rs` (#10)

- [x] block_operations_leave_other_changes_intact_and_reject_a_stale_preview

## `crates/git/tests/graph.rs` (#10)

- [x] a_merge_opens_a_second_lane_that_closes_at_the_fork
- [x] a_detached_head_is_in_the_graph_and_its_lost_commits_can_be_previewed
- [x] a_large_history_is_cut_at_the_limit_and_stays_in_one_lane

## `crates/git/tests/head_repair.rs` (#11)

- [ ] a_repository_without_commits_gets_an_empty_first_one
- [ ] a_head_on_a_missing_branch_switches_to_an_existing_one

## `crates/git/tests/history.rs` (#10)

- [x] history_lists_commits_newest_first_with_author_time_and_short_id
- [x] an_empty_repository_has_no_history
- [x] commits_the_remote_does_not_have_are_marked_and_tags_are_listed
- [x] a_commit_lists_its_files_with_kinds_and_line_totals
- [x] the_diff_of_one_file_in_a_commit_shows_only_that_file
- [ ] undoing_the_last_commit_keeps_its_changes_and_returns_its_message (tests a write; port with #11)
- [ ] only_a_last_unpushed_commit_that_has_a_parent_can_be_undone (tests a write; port with #11)
- [ ] a_tag_is_created_on_a_commit_and_shows_in_the_history (tests a write; port with #11)
- [x] the_history_stamp_changes_only_when_a_commit_is_made
- [x] co_authors_are_read_from_the_message_without_the_author_or_repeats
- [x] blame_uses_the_current_buffer_and_ignores_unsaved_lines

## `crates/git/tests/history_edit.rs` (#11)

- [ ] reset_modes_separate_branch_index_and_working_file_changes
- [ ] confirmation_cannot_move_a_different_branch_at_the_same_commit
- [ ] rebase_replays_local_commits_onto_a_remote_tracking_ref
- [ ] conflicted_rebase_blocks_reset_and_can_be_aborted
- [ ] a_branch_held_by_another_worktree_is_left_alone
- [ ] reorder_and_squash_preserve_the_tree_and_combine_messages
- [ ] rewrite_rejects_missing_commits_and_stale_head
- [ ] conflicting_reorder_can_be_aborted

## `crates/git/tests/large_repository.rs` (#11)

- [ ] status_and_history_of_a_large_repository_are_correct_and_bounded
- [ ] hundreds_of_branches_are_listed_and_the_current_one_is_named
- [ ] a_thousand_changed_files_are_all_reported_and_a_few_can_be_committed
- [ ] a_search_of_three_hundred_commits_finds_exactly_the_matching_one

## `crates/git/tests/line_counts.rs` (#11)

- [ ] added_and_removed_lines_are_counted_for_each_changed_file

## `crates/git/tests/main_checkout.rs` (#11)

- [ ] a_linked_worktree_names_its_repository_and_a_copied_link_does_not

## `crates/git/tests/maintenance.rs` (#11)

- [ ] tags_are_created_listed_and_deleted
- [ ] the_reflog_shows_commits_a_reset_left_behind
- [ ] a_detached_head_still_has_a_reflog
- [ ] conventional_subjects_are_recognized
- [ ] signing_is_written_to_the_repository_and_read_back
- [ ] a_commit_that_cannot_be_signed_fails_and_changes_nothing
- [ ] hooks_are_listed_without_the_samples
- [ ] a_cancelled_token_stops_a_command_before_and_while_it_runs
- [ ] a_push_refused_by_a_protected_branch_says_why_and_keeps_the_commit
- [ ] hooks_can_be_turned_off_and_health_problems_are_named

## `crates/git/tests/patches_and_conflicts.rs` (#11)

- [ ] changes_and_commits_become_patches_that_are_previewed_before_they_apply
- [ ] binary_renamed_and_overlapping_conflicts_are_told_apart

## `crates/git/tests/path_safety.rs` (#11)

- [ ] discard_refuses_paths_that_leave_the_repository
- [ ] a_symbolic_link_does_not_lead_outside_the_repository
- [ ] ignoring_does_not_write_through_a_linked_gitignore
- [ ] commits_refuse_paths_that_leave_the_repository

## `crates/git/tests/permalink_selection.rs` (#10)

- [x] a_clean_buffer_gives_an_exact_link_without_a_warning
- [x] unsaved_lines_above_the_selection_are_reported_although_the_disk_is_clean
- [x] unsaved_deletions_and_edits_inside_the_selection_are_reported
- [x] an_edit_that_leaves_the_selected_lines_in_place_does_not_warn
- [x] an_unpushed_commit_and_changed_lines_are_both_told

## `crates/git/tests/project_status.rs` (#11)

- [ ] a_clean_project_in_sync_with_its_remote_shows_nothing
- [ ] a_commit_shows_the_push_mark_and_a_push_with_the_fetch_after_it_clears_it
- [ ] the_status_read_after_a_push_matches_what_the_open_project_would_show
- [ ] several_commits_are_one_mark_and_all_of_them_go_with_one_push
- [ ] pushing_one_project_does_not_change_what_another_shows
- [ ] uncommitted_changes_are_counted_and_survive_a_push
- [ ] a_branch_that_was_never_published_counts_as_waiting_until_its_first_push
- [ ] a_refused_push_keeps_the_mark_so_the_tab_does_not_claim_the_work_was_sent
- [ ] a_remote_that_moved_on_shows_no_push_mark_for_work_that_is_already_there
- [ ] a_status_read_while_a_push_runs_never_fails_and_ends_cleared
- [ ] a_folder_that_is_not_a_repository_has_no_status
- [ ] a_folder_inside_a_repository_reports_the_repository

## `crates/git/tests/remote_workflow.rs` (#11)

- [ ] pull_fast_forwards_when_only_the_remote_has_new_commits
- [ ] pull_merges_when_both_sides_have_new_commits_like_github_desktop
- [ ] a_conflicting_pull_leaves_a_merge_to_resolve
- [ ] pull_with_local_changes_that_do_not_overlap_keeps_them
- [ ] a_pull_over_overlapping_local_changes_names_the_files_and_can_stash_them_around_the_pull
- [ ] pulling_over_local_changes_puts_them_back_after_the_pull
- [ ] pulling_over_staged_local_changes_puts_them_back_even_when_the_index_no_longer_fits
- [ ] only_a_branch_with_its_own_commits_has_something_to_merge
- [ ] a_new_branch_is_published_by_the_first_push
- [ ] remote_only_branches_are_listed_and_switching_creates_a_tracking_branch
- [ ] branches_say_when_they_last_changed_and_which_one_is_the_default
- [ ] a_branch_is_renamed_and_deleted_but_not_the_one_checked_out
- [ ] a_branch_is_deleted_on_the_remote_too
- [ ] leaving_changes_stashes_them_on_the_branch_and_they_can_be_restored
- [ ] bringing_changes_applies_them_on_the_other_branch_even_when_they_would_collide
- [ ] bringing_changes_that_do_not_collide_carries_them_over
- [ ] merging_with_uncommitted_changes_that_do_not_overlap_works
- [ ] merging_over_uncommitted_changes_to_the_same_file_is_refused_and_loses_nothing
- [ ] a_hook_that_cannot_find_its_program_is_explained
- [ ] a_configured_pre_push_hook_reports_stdout_and_can_block_the_push
- [ ] branch_stashes_survive_subsequent_stashes_and_a_no_op
- [ ] a_pull_rebase_conflict_blocks_unrelated_writes_and_can_be_aborted
- [ ] a_failing_husky_hook_is_reported_line_by_line_with_its_name
- [ ] a_failing_plain_hook_keeps_its_lines

## `crates/git/tests/repository_trust.rs` (#11)

- [ ] an_untrusted_repository_runs_none_of_its_programs_when_a_change_is_shown
- [ ] a_trusted_repository_runs_its_own_programs
- [ ] an_untrusted_repository_runs_no_hooks_on_commit_or_push_and_no_transport_program
- [ ] a_stored_login_is_not_sent_to_a_push_address_on_another_server
- [ ] a_stored_login_is_held_back_until_the_repository_is_trusted
- [ ] submodules_wait_for_trust
- [ ] a_login_is_made_only_for_http_addresses

## `crates/git/tests/shell_path.rs` (#10)

- [x] the_path_is_read_from_between_the_markers_despite_shell_noise
- [x] output_without_markers_gives_no_path
- [x] the_script_prints_the_whole_path_between_the_markers

## `crates/git/tests/staging.rs` (#11)

- [ ] staging_one_hunk_can_be_committed_without_other_edits_to_the_same_file
- [ ] unstaging_one_hunk_leaves_other_staged_hunks_and_the_worktree_untouched
- [ ] an_edited_or_reindexed_diff_requires_a_fresh_selection
- [ ] a_new_binary_file_can_be_staged_and_unstaged_before_the_first_commit
- [ ] restaging_a_rename_updates_the_destination_when_the_source_is_already_out_of_the_index
- [ ] changed_spans_tell_which_lines_each_hunk_changes_and_where_hunks_meet
- [ ] several_hunks_can_be_staged_in_one_step

## `crates/git/tests/stash_bisect_lfs.rs` (#11)

- [ ] a_stash_can_be_read_applied_and_dropped_without_losing_it_on_a_conflict
- [ ] a_bisect_finds_the_first_bad_commit_and_goes_back
- [ ] a_cancelled_operation_changes_nothing
- [ ] lfs_listings_and_attributes_are_read

## `crates/git/tests/status_failures.rs` (#10)

- [x] a_clean_and_a_dirty_repository_are_known
- [x] an_unreadable_index_is_unknown_and_not_clean
- [x] a_failed_refresh_keeps_the_last_known_changes_marked_as_stale
- [x] a_failed_commit_count_is_unknown_and_not_in_sync
- [x] counts_from_before_a_failed_count_are_carried_over

## `crates/git/tests/submodules.rs` (#11)

- [ ] a_repository_without_submodules_lists_none
- [ ] a_submodule_is_listed_with_its_state

## `crates/git/tests/summary.rs` (#11)

- [ ] a_folder_outside_a_repository_has_no_summary
- [ ] a_new_repository_names_its_branch_and_counts_untracked_files
- [ ] repository_names_come_from_the_last_url_segment
- [ ] a_created_project_is_a_repository_on_main_and_cannot_be_created_twice
- [ ] cloning_copies_a_repository_and_reports_a_missing_one
- [ ] cloning_reports_progress_and_checks_out_the_repository
- [ ] changes_list_new_modified_and_deleted_files_with_a_diff_for_each
- [ ] repositories_directly_inside_a_folder_are_found_by_name
- [ ] discarding_restores_a_modified_or_deleted_file_and_leaves_the_others_alone
- [ ] discarding_a_new_file_deletes_it_even_when_it_was_staged
- [ ] a_changed_file_is_found_by_its_repository_relative_path
- [ ] committing_takes_only_the_chosen_files
- [ ] a_file_staged_but_not_chosen_stays_out_of_the_commit
- [ ] committing_handles_deleted_files_the_first_commit_and_bad_input
- [ ] changing_the_remote_address_keeps_the_remote_and_adds_origin_when_missing
- [ ] a_staged_rename_is_one_change_at_the_new_path_and_its_diff_shows_only_the_edit
- [ ] a_conflicted_file_shows_its_conflict_markers_in_the_diff
- [ ] many_files_are_discarded_in_one_go_and_a_failure_names_only_its_own_file
- [ ] discarding_new_files_removes_the_folders_they_leave_empty_and_only_those
- [ ] thousands_of_ignore_rules_are_written_at_once

## `crates/git/tests/whole_file_diff.rs` (#11)

- [ ] a_one_file_diff_carries_the_unchanged_lines_far_from_the_change

## `crates/git/tests/work_aside.rs` (#11)

- [ ] work_leaves_the_folder_and_comes_back_beside_other_edits
- [ ] overlapping_and_staged_edits_stay_in_the_folder
- [ ] a_folder_that_shows_another_branch_is_left_alone
- [ ] a_base_moves_forward_over_the_merged_work_and_keeps_other_edits

## `crates/git/tests/work_branch.rs` (#11)

- [ ] a_branch_is_named_after_the_project
- [ ] committing_to_a_branch_leaves_the_folder_alone
- [ ] further_work_is_added_to_the_branch
- [ ] a_branch_that_appeared_meanwhile_is_not_overwritten
- [ ] merging_settles_the_folder_and_keeps_other_changes
- [ ] a_branch_with_several_commits_is_merged_as_one
- [ ] a_pull_request_is_named_by_the_commits_of_its_branch
- [ ] a_single_commit_keeps_its_message_on_a_base_that_moved
- [ ] merging_brings_the_work_to_a_clean_folder
- [ ] merging_keeps_newer_edits_uncommitted
- [ ] the_open_branch_is_merged_into_one_that_is_not_checked_out
- [ ] work_that_is_on_the_branch_is_not_missing
- [ ] a_merge_that_cannot_be_done_changes_nothing
- [ ] a_pushed_branch_is_found_merged_on_the_remote

## `crates/git/tests/work_conflicts.rs` (#11)

- [ ] combined_files_make_the_branch_mergeable
- [ ] an_unfinished_resolution_changes_nothing
- [ ] the_folder_does_not_take_back_what_the_base_changed
- [ ] only_text_conflicts_are_handed_out
- [ ] conflicts_with_the_base_on_origin_are_found_while_the_local_one_is_behind

## `crates/hosting/tests/accounts.rs` (#16)

- [ ] accounts_survive_a_save_and_load_and_never_hold_a_token
- [ ] adding_the_same_account_again_replaces_it
- [ ] removing_an_account_deletes_its_token
- [ ] a_remote_finds_the_account_and_token_for_its_host
- [ ] git_logins_use_the_token_as_the_password
- [ ] every_service_tells_where_to_create_the_token_and_what_it_needs
- [ ] each_service_has_a_page_where_the_token_is_edited
- [ ] accounts_loaded_for_a_profile_keep_its_keychain_namespace

## `crates/hosting/tests/api.rs` (#16)

- [ ] github_verifies_lists_and_opens_pull_requests
- [ ] gitlab_names_the_project_by_its_encoded_path_and_marks_drafts
- [ ] azure_devops_signs_in_with_a_basic_header_and_builds_pull_request_links
- [ ] a_rejected_token_and_a_missing_organization_say_what_is_wrong
- [ ] a_classic_github_token_reports_its_scopes_and_expiry
- [ ] a_fine_grained_github_token_can_only_be_tried_for_reading
- [ ] a_gitlab_token_reports_whether_it_has_the_api_scope
- [ ] an_azure_devops_token_is_tried_for_reading_and_the_rest_stays_unknown
- [ ] a_refused_request_names_the_permission_the_service_needs
- [ ] permissions_are_probed_without_changing_anything
- [ ] errors_say_whether_the_account_is_the_problem
- [ ] a_repository_is_renamed_on_each_service_and_the_name_it_ends_up_with_is_returned
- [ ] renaming_a_repository_refuses_unusable_names_and_reports_the_services_refusal
- [ ] a_renamed_repository_is_found_through_the_redirect_of_its_old_name
- [ ] an_extension_can_only_reach_the_open_repository_with_the_accounts_token
- [ ] an_extension_may_escape_names_but_not_paths
- [ ] an_extension_reaches_only_the_work_items_of_the_open_azure_project
- [ ] github_lists_repositories_and_pull_requests_beyond_the_first_pages
- [ ] gitlab_continues_using_the_next_page_header_and_reports_cache_reuse
- [ ] azure_devops_fetches_the_next_pull_request_offset
- [ ] a_cross_origin_pagination_link_is_refused
- [ ] github_lists_runs_jobs_and_changes_a_run
- [ ] other_services_have_no_workflow_runs
- [ ] a_job_log_is_read_from_the_signed_address_without_the_token_and_bounded
- [ ] a_missing_log_permission_is_reported_as_one
- [ ] review_status_keeps_the_latest_verdict_and_reads_the_checks
- [ ] a_review_is_sent_against_a_commit_and_asking_for_changes_needs_words
- [ ] line_comments_are_read_from_text_and_unsafe_places_are_refused
- [ ] a_review_of_an_outdated_diff_says_to_refresh
- [ ] the_device_flow_hands_out_a_code_then_waits_slows_down_and_returns_the_token
- [ ] branch_protection_is_read_with_its_rules_and_left_unknown_where_there_is_none
- [ ] a_pull_request_diff_keeps_renames_omits_binaries_and_marks_outdated_comments
- [ ] a_review_the_token_may_not_send_says_so_and_a_removed_line_is_on_the_left
- [ ] github_merges_a_pull_request_at_the_pushed_commit

## `crates/hosting/tests/provider_contract.rs` (#16)

- [ ] each_service_states_what_it_can_do
- [ ] an_unsupported_feature_is_refused_by_name_before_a_request_is_sent
- [ ] every_service_fails_in_the_same_typed_way
- [ ] a_service_that_cannot_be_reached_is_a_network_failure
- [ ] the_text_for_the_user_adds_advice_once

## `crates/hosting/tests/r2.rs` (#17)

- [ ] the_signature_matches_the_published_example
- [ ] an_upload_is_a_signed_put_and_a_download_returns_the_bytes
- [ ] values_that_would_change_the_address_are_refused
- [ ] a_backup_is_uploaded_only_when_due

## `crates/hosting/tests/remote.rs` (#16)

- [ ] github_remotes_in_every_form_name_the_same_repository
- [ ] an_account_only_serves_its_own_host
- [ ] gitlab_keeps_the_whole_group_path
- [ ] azure_devops_remotes_name_the_organization_project_and_repository
- [ ] the_host_of_a_remote_is_found_for_every_form
- [ ] account_addresses_work_with_and_without_a_scheme
- [ ] well_known_hosts_are_told_from_their_names_in_every_remote_form
- [ ] azure_devops_remotes_become_git_pages
- [ ] a_connected_account_says_what_its_host_is
- [ ] an_unknown_host_is_named_by_itself_and_local_paths_have_no_page
- [ ] a_remote_url_is_renamed_in_every_form_it_can_take
- [ ] a_permalink_names_the_commit_and_the_lines_the_way_each_service_does

## `crates/hosting/tests/restore_failure.rs` (#16)

- [ ] a_failure_while_restoring_secrets_puts_everything_back

## `crates/hosting/tests/scheduled_backup.rs` (#16)

- [ ] secrets_are_sealed_or_left_out_and_never_plain
- [ ] asking_for_secrets_without_a_password_still_backs_up_the_rest
- [ ] a_missing_destination_is_skipped_and_remembered
- [ ] old_automatic_backups_are_pruned_and_other_files_stay

## `crates/hosting/tests/secrets.rs` (#17)

- [ ] secret_names_follow_environment_variable_rules
- [ ] secrets_are_listed_stored_and_removed
- [ ] a_stored_file_comes_back_as_a_private_copy
- [ ] a_renamed_secret_keeps_its_content_and_category
- [ ] only_granted_secrets_reach_a_trusted_project
- [ ] a_description_stays_with_its_secret
- [ ] an_older_copy_of_the_list_keeps_other_changes
- [ ] a_long_value_is_stored_in_pieces

## `crates/hosting/tests/secrets_backup.rs` (#17)

- [ ] secrets_survive_a_backup_and_a_restore
- [ ] a_wrong_password_reveals_nothing_and_conflicts_are_kept
- [ ] a_secret_without_a_value_is_reported_not_fatal
- [ ] no_password_means_no_secrets_section
- [ ] passwords_are_assessed_and_weak_ones_refused
- [ ] a_recovery_key_opens_the_backup_too
- [ ] conflicts_are_previewed_and_can_be_kept_replaced_or_renamed
- [ ] a_restore_point_seals_the_secrets_and_undo_brings_them_back

## `crates/hosting/tests/secrets_failures.rs` (#17)

- [ ] a_failed_file_replacement_keeps_the_old_file_at_every_stage
- [ ] a_store_that_loses_writes_is_detected_before_the_switch
- [ ] a_failed_text_replacement_keeps_the_old_value
- [ ] a_failed_list_write_keeps_the_old_content
- [ ] abandoned_items_are_cleaned_up_later
- [ ] a_failed_rename_keeps_the_old_name_and_content
- [ ] a_file_from_an_earlier_version_is_readable_and_replaceable
- [ ] changing_between_text_and_file_keeps_the_old_content_on_failure

## `crates/hosting/tests/secrets_transfer.rs` (#17)

- [ ] env_export_round_trips_text_secrets
- [ ] bundle_round_trips_files_into_another_list
- [ ] import_reports_conflicts_and_bad_entries
- [ ] imported_file_names_are_reduced_to_a_plain_name

## `crates/hosting/tests/secrets_vault.rs` (#17)

- [ ] an_encrypted_export_opens_with_its_password_only
- [ ] weak_passwords_and_changed_files_are_refused
- [ ] file_copies_are_private_and_cleaned_up
- [ ] held_values_expire_and_follow_the_list_file
- [ ] a_linked_copy_folder_is_replaced_not_followed

## `crates/hosting/tests/system_vault.rs` (#16)

- [ ] a_token_is_kept_by_the_system_or_refused_with_a_reason

## `crates/hosting/tests/traffic.rs` (#16)

- [ ] the_same_read_is_not_asked_twice
- [ ] identical_reads_at_the_same_time_share_one_request
- [ ] a_refresh_asks_again_with_the_etag_and_keeps_the_answer_when_nothing_changed
- [ ] a_change_makes_what_was_read_stale
- [ ] a_service_that_used_up_its_limit_is_left_alone_until_it_resets
- [ ] a_refused_token_is_not_taken_for_a_rate_limit
- [ ] a_limited_service_still_gives_the_last_answer_it_had

## `crates/hosting/tests/transport.rs` (#16)

- [x] https_is_accepted_and_remote_http_is_refused
- [x] loopback_http_is_the_explicit_exception
- [x] invalid_schemes_and_addresses_are_refused
- [x] a_user_name_or_password_in_the_address_is_refused_without_echoing_it
- [x] a_bad_address_in_a_message_never_shows_its_query
- [x] redirects_stay_on_the_same_origin
- [x] a_redirect_to_another_host_never_receives_the_credential
- [x] a_redirect_on_the_same_origin_keeps_the_headers_and_is_followed
- [x] a_remote_http_request_is_refused_before_anything_is_sent
- [x] a_loop_of_redirects_ends_with_an_error
- [x] a_delete_is_sent_as_a_delete

## `crates/index/tests/fuzzy.rs` (#13)

- [x] letters_must_appear_in_order
- [x] case_is_ignored
- [x] an_empty_query_matches_everything
- [x] a_query_longer_than_the_path_does_not_match
- [x] the_file_name_beats_a_match_scattered_over_folders
- [x] consecutive_letters_and_word_starts_win
- [x] a_shorter_path_wins_a_tie
- [x] the_limit_cuts_the_list
- [x] a_capital_after_a_small_letter_starts_a_word
- [x] non_matching_paths_are_left_out

## `crates/index/tests/highlight.rs` (#13)

- [x] the_runs_cover_the_whole_text_newlines_included
- [x] dotenv_names_comments_keywords_and_addresses_have_their_roles
- [x] a_carriage_return_is_not_part_of_a_value_or_an_address
- [x] gitignore_marks_only_a_hash_at_the_start_of_a_line
- [x] a_slice_is_cut_at_the_edges_and_still_covers_its_range
- [x] an_oversized_text_is_left_plain_instead_of_costing_time
- [x] languages_are_found_by_file_name
- [x] dockerfile_instructions_stages_and_variables_have_their_roles
- [x] a_continued_dockerfile_line_does_not_start_a_new_instruction
- [x] a_word_that_only_starts_like_an_instruction_is_plain
- [x] dockerfiles_are_found_by_file_name
- [x] dockerfile_runs_cover_any_text_even_without_a_final_newline_or_with_carriage_returns
- [x] a_gitignore_pattern_marks_wildcards_and_negation_as_keywords_and_names_as_entities
- [x] a_dotenv_equals_sign_is_a_keyword_and_a_quoted_value_is_one_string
- [x] a_dockerfile_quoted_string_is_a_value
- [x] a_gitignore_class_is_a_constant_and_an_escape_is_plain
- [x] a_dotenv_value_ends_at_its_closing_quote_or_a_comment_and_the_rest_is_a_comment

## `crates/index/tests/packages.rs` (#13)

- [x] packages_of_every_kind_are_found_by_reading_manifests
- [x] ignored_folders_and_broken_manifests_are_skipped_and_same_names_stay_apart
- [x] dependencies_between_packages_of_the_repository_are_the_edges
- [x] packages_with_the_same_name_in_nested_folders_are_listed_apart

## `crates/index/tests/project_index.rs` (#13)

- [x] the_index_lists_the_files_the_ignore_rules_let_through
- [x] a_saved_index_is_used_again_while_nothing_changed
- [x] a_new_or_deleted_file_makes_the_saved_index_stale
- [x] a_changed_ignore_file_makes_the_saved_index_stale
- [x] a_damaged_or_foreign_saved_index_is_ignored
- [x] paths_join_the_project_folder
- ~~saving_from_several_threads_at_once_leaves_one_good_index_and_no_stray_files~~ replaced: repeated saves in one thread; `std.sys.Fs.write_atomic` names each temporary file itself
- [x] info_describes_the_saved_index_and_tells_when_it_is_stale
- [x] rebuild_walks_again_and_remove_deletes_the_saved_index

## `crates/index/tests/scopes.rs` (#13)

- [x] the_headers_around_a_line_are_found_outermost_first_without_closed_blocks
- [x] deep_nesting_keeps_the_outermost_headers

## `crates/index/tests/snippets.rs` (#13)

- [x] the_users_snippets_come_first_and_replace_built_in_ones_of_the_same_name
- [x] a_body_is_indented_and_its_first_placeholder_is_selected

## `crates/index/tests/structured.rs` (#13)

- [x] a_document_becomes_a_tree_in_order_and_bad_input_says_why
- [x] delimited_text_keeps_quoted_fields_and_is_cut_at_the_limits
- [x] a_final_quoted_empty_field_is_kept_with_or_without_a_line_break
- [x] binary_files_are_told_from_text_and_shown_in_hexadecimal

## `crates/index/tests/watch.rs` (#13)

- [x] edits_renames_and_new_folders_match_a_full_walk
- [x] ignored_output_and_git_noise_change_nothing
- [x] dropped_events_and_new_ignore_rules_walk_the_whole_tree
- [x] events_from_the_system_arrive

## `crates/language/tests/formatter.rs` (#15)

- [x] a_formatter_program_gets_the_text_and_gives_back_the_result
- [x] a_formatter_that_fails_gives_its_own_message
- [x] the_projects_prettier_is_used_only_in_an_approved_folder
- [x] the_projects_biome_beats_prettier_and_needs_its_configuration
- [x] typescript_uses_the_approved_projects_bun_formatter
- [x] rust_files_are_formatted_with_the_edition_the_manifest_names

## `crates/language/tests/protocol_fuzz.rs` (#15)

- [x] arbitrary_bytes_never_break_framing
- [x] a_claimed_length_is_honoured_or_refused
- [x] addresses_round_trip
- [x] edits_with_any_positions_are_safe

## `crates/language/tests/rename.rs` (#15)

- [x] a_rename_across_files_is_read_in_both_shapes_and_previewed_with_utf16_columns
- [x] file_operations_and_files_outside_the_project_refuse_the_whole_edit
- [x] an_edit_that_does_not_fit_the_text_fails_the_preview_and_nothing_is_invented
- [x] a_preview_made_from_old_text_is_stale_when_any_of_its_files_changed_or_vanished
- [x] every_file_is_written_when_nothing_fails
- [x] a_file_that_cannot_be_staged_changes_nothing_at_all
- [x] a_failure_while_replacing_restores_the_files_already_written
- [x] a_file_that_cannot_be_restored_is_named_in_the_error
- [x] the_real_disk_refuses_a_read_only_file_before_changing_any_other

## `crates/language/tests/server_lookup.rs` (#15)

- [x] language_ids_cover_the_supported_languages_only
- [x] uris_round_trip_paths_with_special_characters
- [x] the_project_local_language_server_is_found_above_the_file
- [x] trust_does_not_include_parent_folders_or_files_linked_outside_the_project
- [x] files_of_other_languages_have_no_server
- [x] definition_answers_of_every_shape_become_locations
- [x] a_python_server_in_the_project_environment_is_found_and_outside_trust_it_is_not
- [x] a_rust_file_outside_a_cargo_project_has_no_server
- [x] restarts_back_off_then_stop_and_a_stable_server_starts_over
- [x] each_added_family_uses_the_root_its_server_expects_and_only_inside_trust
- [x] a_disabled_family_has_no_server_and_a_missing_chosen_program_is_not_started
- [x] nested_roots_get_their_own_server_depending_on_the_root_that_is_trusted
- [x] windows_paths_become_standard_file_uris_and_come_back
- [x] network_paths_use_the_server_as_the_host
- [x] posix_addresses_keep_their_form_and_refuse_a_remote_host
- [x] the_native_conversion_uses_standard_windows_uris

## `crates/language/tests/session.rs` (#15)

- [x] initialization_sends_the_latest_open_text_before_changes_and_requests
- [x] requests_time_out_without_stopping_a_responsive_server
- [x] malformed_oversized_and_truncated_frames_close_the_session
- [x] a_server_exit_cancels_pending_requests_and_allows_a_new_session
- [x] formatting_capability_and_remote_errors_are_reported
- [x] semantic_colors_follow_server_roles_and_the_latest_document_version
- [x] shutdown_ends_the_server_and_refuses_later_requests
- [x] repeated_restarts_stay_quick_and_stop_each_server
- [x] a_server_that_exits_at_once_is_reported_as_never_started_with_its_reason
- [x] a_server_that_answered_the_initialization_counts_as_started

## `crates/language/tests/text_edits.rs` (#15)

- [x] edits_use_utf16_offsets_and_preserve_unmodified_crlf_lines
- [x] a_surrogate_split_and_overlapping_edits_are_refused

## `crates/language/tests/workspace_symbols.rs` (#15)

- [x] symbols_inside_the_project_are_read_with_their_place_and_container
- [x] malformed_and_unpositioned_entries_are_skipped_and_the_list_is_bounded

## `crates/process/tests/process.rs` (#7)

- [x] a_program_reports_its_output_its_code_and_its_surroundings
- [x] a_missing_program_is_reported_as_not_started
- [x] a_program_that_runs_too_long_is_stopped_with_everything_it_started
- [x] a_stop_request_ends_a_running_program
- [x] a_stop_asked_before_the_start_means_the_program_never_runs
- [x] output_beyond_the_limit_is_read_and_dropped_without_blocking_the_program

## `crates/process/tests/servers.rs` (#7)

- [x] listening_programs_are_read

## `crates/storage/tests/agents.rs` (#9)

- [ ] an_automation_is_due_after_its_period
- [ ] the_selected_account_belongs_to_its_agent
- [ ] profiles_share_everything_but_automations
- [ ] gathers_only_accounts_that_are_still_signed_in
- [ ] advancing_keeps_the_time_of_day_and_completes_a_single_run
- [ ] the_first_run_is_the_next_matching_time
- [ ] skipping_a_missed_time_does_not_complete_a_single_run

## `crates/storage/tests/backup.rs` (#17)

- [ ] an_archive_round_trips_every_section_to_another_machine
- [ ] credential_like_variables_are_left_out_with_a_warning
- [ ] trust_is_reviewed_and_never_applied_by_default
- [ ] missing_projects_and_accounts_are_reported
- [ ] dry_runs_and_section_selection
- [ ] profiles_can_be_chosen
- [ ] every_file_of_the_data_folder_is_accounted_for
- [ ] the_container_refuses_newer_formats_and_finds_damage
- [ ] a_crafted_archive_cannot_write_outside_the_data_folder
- [ ] a_restore_keeps_replaced_files_and_local_profiles
- [ ] every_registered_document_is_in_the_archive_or_excluded
- [ ] the_documentation_table_matches_what_a_backup_carries

## `crates/storage/tests/backup_schedule.rs` (#17)

- [ ] settings_round_trip_and_are_clamped
- [ ] a_backup_is_due_by_its_trigger_with_a_fake_clock
- [ ] retention_keeps_the_newest_and_one_per_week_and_month
- [ ] pruning_touches_only_the_archives_the_app_made
- [ ] a_missing_destination_is_reported_and_never_created
- [ ] a_destination_lost_halfway_leaves_no_partial_archive
- [ ] a_write_that_fails_removes_its_temporary_file
- [ ] the_reminder_is_quiet_and_follows_a_fake_clock
- [ ] changes_since_the_last_backup_are_noticed
- [ ] a_full_destination_is_reported_before_writing

## `crates/storage/tests/crash_log.rs` (#9)

- [ ] a_report_names_the_time_thread_place_and_message
- [ ] a_report_does_not_show_the_home_folder
- [ ] reports_are_written_into_the_folder_and_only_the_newest_stay
- [ ] a_panic_is_written_to_the_logs_folder
- [ ] a_report_does_not_show_a_credential_from_the_panic_message

## `crates/storage/tests/environments.rs` (#9)

- [ ] the_active_profile_supplies_the_variables_and_switching_changes_them
- [ ] names_values_and_sizes_that_cannot_reach_a_program_are_refused
- [ ] environments_survive_a_save_and_a_hand_edited_file_is_cleaned

## `crates/storage/tests/files.rs` (#9)

- [ ] an_atomic_write_replaces_the_file_and_leaves_no_temporary_file
- [ ] an_atomic_write_leaves_an_existing_temporary_sibling_untouched
- [ ] concurrent_atomic_writes_leave_one_complete_file
- [ ] an_atomic_write_keeps_the_permissions_of_the_file
- [ ] an_atomic_write_keeps_a_symbolic_link_a_link
- [ ] a_json_write_keeps_the_previous_file_as_a_backup
- [ ] a_corrupt_json_file_is_set_aside_and_the_backup_is_read
- [ ] a_corrupt_project_list_without_a_backup_loads_empty
- [ ] a_private_write_is_owner_only_and_narrows_an_older_copy
- [ ] a_new_file_never_goes_through_a_symbolic_link
- [ ] concurrent_saves_are_never_seen_half_written
- [ ] a_stale_save_loses_to_the_newer_one

## `crates/storage/tests/keybindings.rs` (#9)

- [ ] key_texts_are_checked_and_spelled_one_way
- [ ] a_key_conflicts_only_where_both_commands_can_run
- [ ] changes_survive_a_save_and_unusable_ones_are_skipped

## `crates/storage/tests/launch_guard.rs` (#9)

- [ ] a_first_launch_starts_normally
- [ ] a_launch_that_never_finished_makes_the_next_one_safe
- [ ] a_finished_launch_leaves_the_next_one_normal
- [ ] safe_mode_can_be_asked_for
- [ ] an_unreadable_marker_counts_as_one_failure
- [ ] development_and_installed_builds_use_separate_markers

## `crates/storage/tests/legacy_data.rs` (#9)

- [ ] data_saved_under_the_previous_name_moves_once_and_never_over_newer_data

## `crates/storage/tests/listed_projects.rs` (#9)

- [ ] an_added_project_stays_listed

## `crates/storage/tests/local_history.rs` (#9)

- [ ] replaced_versions_are_kept_newest_first_and_bounded
- [ ] large_and_sensitive_files_are_not_copied
- [ ] versions_are_private_to_the_user

## `crates/storage/tests/notifications.rs` (#9)

- [ ] the_history_is_bounded_newest_first_and_survives_a_restart
- [ ] messages_are_cut_and_notifications_can_be_dismissed
- [ ] a_damaged_file_gives_an_empty_history

## `crates/storage/tests/preferences.rs` (#9)

- [ ] preferences_survive_a_save_and_load
- [ ] missing_or_damaged_preferences_give_the_defaults
- [ ] font_sizes_default_and_stay_within_their_range
- [ ] commit_instructions_distinguish_the_built_in_text_from_none_at_all
- [ ] update_checks_are_on_unless_turned_off
- [ ] the_font_defaults_to_geist_and_an_unknown_name_gives_it
- [ ] no_project_has_approved_language_servers_until_the_user_does
- [ ] malformed_appearance_settings_fall_back_to_defaults_instead_of_failing
- [ ] experiments_are_off_until_turned_on_and_unknown_names_are_dropped
- [ ] language_servers_are_off_by_default_and_the_offer_is_remembered
- [ ] adopting_an_appearance_leaves_the_other_settings_alone
- [ ] the_own_palette_round_trips_and_unknown_names_use_the_default
- [ ] project_actions_are_saved_with_the_project

## `crates/storage/tests/profiles.rs` (#9)

- [ ] a_missing_file_gives_the_default_profile_alone
- [ ] profiles_round_trip_and_keep_the_last_used
- [ ] ids_are_unique_and_safe_as_folder_names
- [ ] the_default_profile_is_always_listed_and_cannot_be_removed
- [ ] removing_the_last_used_profile_falls_back_to_the_default
- [ ] renaming_changes_the_name_but_not_the_id
- [ ] only_the_default_profile_uses_the_data_directory_itself

## `crates/storage/tests/project_config.rs` (#9)

- [ ] a_project_without_the_folder_has_the_defaults
- [ ] settings_override_only_what_they_name
- [ ] a_bad_value_is_reported_and_the_rest_of_the_file_still_counts
- [ ] damaged_json_names_its_file_and_does_not_stop_the_others
- [ ] tasks_need_a_name_and_a_one_line_command_and_names_are_unique
- [ ] agent_instructions_are_the_trimmed_text_and_too_long_ones_are_refused
- [ ] a_folder_or_a_huge_file_in_place_of_a_file_is_reported

## `crates/storage/tests/projects.rs` (#9)

- [ ] adding_a_project_twice_keeps_one_entry_and_activates_it
- [ ] removing_the_active_project_activates_the_first_remaining
- [ ] the_list_survives_a_save_and_load
- [ ] adding_many_skips_listed_projects_and_keeps_the_open_one
- [ ] a_project_keeps_its_name_icon_and_color_across_a_save
- [ ] a_list_of_plain_paths_from_an_older_version_still_loads
- [ ] only_projects_whose_folder_is_gone_are_reported_missing
- [ ] favorites_append_when_starred_and_keep_their_order_after_saving
- [ ] starred_branches_belong_to_their_project_and_survive_a_save
- [ ] relocating_a_project_keeps_its_look_and_place
- [ ] the_address_a_project_was_cloned_from_is_remembered_and_saved
- [ ] editor_preferences_round_trip_and_older_projects_use_the_defaults
- [ ] bookmarked_commits_are_kept_with_their_project
- [ ] nested_and_same_named_roots_are_separate_and_removing_one_leaves_the_others

## `crates/storage/tests/recent.rs` (#9)

- [ ] the_file_edited_last_comes_first_and_appears_once
- [ ] the_same_path_in_two_profiles_is_two_entries
- [ ] only_the_newest_entries_are_kept
- [ ] forgetting_a_project_forgets_its_files_and_nothing_else
- [ ] the_list_survives_a_save_and_load
- [ ] a_menu_keeps_at_least_five_projects_and_gives_the_rest_to_files
- [ ] a_menu_gives_the_places_projects_do_not_use_to_files_and_the_other_way_round

## `crates/storage/tests/recovery.rs` (#9)

- [ ] a_private_profile_journal_restores_the_latest_draft_and_its_original_disk_version
- [ ] an_overwrite_requires_the_reviewed_contents_even_when_the_file_size_is_the_same
- [ ] a_deleted_file_can_only_be_recreated_if_the_path_is_still_vacant

## `crates/storage/tests/restore.rs` (#9)

- [ ] an_interrupted_restore_is_rolled_back_at_the_next_start
- [ ] a_failed_write_rolls_the_restore_back
- [ ] undo_restores_the_previous_state_and_old_points_are_pruned
- [ ] the_preview_is_the_report_of_the_real_run
- [ ] merging_keeps_local_items_and_reports_conflicts
- [ ] a_changed_projects_folder_is_remapped
- [ ] a_macos_archive_restores_under_a_linux_home
- [ ] old_archives_are_migrated_and_newer_documents_are_reported
- [ ] a_damaged_archive_can_be_salvaged_section_by_section
- [ ] flipped_truncated_and_reordered_archives_never_escape
- [ ] the_reader_has_limits
- [ ] the_optional_sections_are_off_by_default_and_come_back_when_chosen
- [ ] a_crafted_bundle_cannot_write_outside_its_folder

## `crates/storage/tests/round_trip.rs` (#9)

- [ ] project_lists_keep_nested_future_fields
- [ ] preferences_keep_nested_future_fields
- [ ] the_other_documents_keep_nested_future_fields
- [ ] removed_entries_stay_removed_and_renamed_ones_keep_their_fields

## `crates/storage/tests/schema.rs` (#9)

- [ ] old_project_lists_are_migrated_and_the_original_is_kept
- [ ] a_change_of_version_alone_needs_no_backup
- [ ] unknown_fields_and_newer_versions_survive_a_save
- [ ] retired_fields_are_not_carried_over
- [ ] damaged_data_falls_back_to_the_backup_and_an_interrupted_migration_restarts
- [ ] every_document_has_its_own_name_and_a_version

## `crates/storage/tests/ssh_profiles.rs` (#9)

- [ ] a_connection_text_becomes_a_profile_and_a_command
- [ ] text_that_ssh_would_read_as_an_option_is_refused
- [ ] profiles_survive_a_save_and_a_hand_edited_bad_one_is_skipped

## `crates/storage/tests/templates.rs` (#9)

- [ ] a_project_is_created_without_history_dependencies_or_secrets
- [ ] templates_survive_a_save_and_a_name_is_used_once

## `crates/storage/tests/terminal_layouts.rs` (#9)

- [ ] a_layout_with_splits_survives_a_save_and_load
- [ ] layouts_are_cut_to_their_bounds
- [ ] the_shown_tab_stays_the_shown_tab_when_earlier_tabs_are_dropped
- [ ] splits_nested_too_deep_are_merged_and_the_tab_survives
- [ ] a_layout_at_the_depth_bound_is_kept_as_it_is
- [ ] damaged_entries_are_ignored_and_deep_ones_are_merged_on_load

## `crates/storage/tests/theme_colors.rs` (#9)

- [ ] a_theme_survives_export_and_import
- [ ] a_malformed_theme_file_says_what_is_wrong
- [ ] malformed_theme_settings_are_dropped_when_the_preferences_load

## `crates/storage/tests/trust.rs` (#9)

- [ ] everything_is_denied_by_default
- [ ] a_grant_needs_a_trusted_project
- [ ] grants_are_scoped_by_project_and_process
- [ ] switching_projects_never_carries_a_grant_over
- [ ] revoking_a_grant_or_trust_takes_the_access_back
- [ ] a_deleted_or_renamed_secret_does_not_keep_its_access
- [ ] trust_is_saved_privately_and_loads_back
- [ ] a_missing_or_damaged_file_trusts_nothing
- [ ] an_unknown_process_kind_is_never_widened
- [ ] old_language_approvals_become_trusted_projects
- [ ] a_failed_migration_keeps_the_old_approvals
- [ ] the_access_list_merges_grants_and_needs_trust
- [ ] a_grant_written_by_hand_counts_when_the_file_is_read_again
- [ ] full_access_is_confirmed_once_and_forgotten_with_trust

## `crates/storage/tests/window_placement.rs` (#9)

- [ ] a_window_placement_survives_a_save_and_load
- [ ] a_missing_file_gives_no_placement
- [ ] a_size_that_is_not_a_real_size_is_ignored
- [ ] malformed_and_incomplete_window_files_are_ignored
- [ ] saving_again_replaces_the_previous_window_placement

## `crates/storage/tests/workspace_export.rs` (#9)

- [ ] an_export_has_no_home_path_no_token_and_no_open_project
- [ ] an_import_maps_the_home_folder_and_reports_missing_folders
- [ ] files_that_are_not_workspaces_or_are_from_the_future_are_refused

## `crates/terminal/tests/command_name.rs` (#12)

- [x] a_command_line_is_named_after_its_program

## `crates/terminal/tests/dropped_files.rs` (#12)

- [x] dropped_file_paths_survive_shell_parsing_without_executing_their_contents
- [x] dropped_files_are_one_bracketed_paste_when_the_terminal_requests_it

## `crates/terminal/tests/environment.rs` (#12)

- [x] credentials_are_told_from_ordinary_variables
- [x] an_agent_starts_without_the_credentials_it_inherits
- [x] listed_and_granted_variables_stay
- [x] nothing_changes_without_credentials_or_with_an_ambiguous_program
- [x] a_real_process_does_not_see_the_removed_credential

## `crates/terminal/tests/keys.rs` (#12)

- [x] dropped_paths_are_escaped_as_separate_shell_arguments
- [x] dropped_paths_end_with_a_space_so_the_next_drop_does_not_glue_to_them
- [x] dropped_paths_keep_non_ascii_characters_unescaped
- [x] plain_text_is_sent_as_typed
- [x] option_keeps_typed_characters_for_non_us_layouts
- [x] control_letters_become_control_bytes
- [x] special_keys_use_escape_sequences
- [x] arrows_follow_the_cursor_mode_and_modifiers
- [x] option_and_command_arrows_move_by_word_and_line
- [x] paste_normalizes_newlines_and_brackets
- [x] control_reaches_keys_beyond_letters
- [x] bracketed_paste_cannot_end_itself_early
- [x] windows_paths_are_quoted_for_powershell

## `crates/terminal/tests/mouse.rs` (#12)

- [x] sgr_reports_use_one_based_cells_and_tell_press_from_release
- [x] sgr_reports_wheel_motion_and_modifiers
- [x] legacy_reports_offset_by_32_and_stop_at_the_coordinate_limit

## `crates/terminal/tests/platform_smoke.rs` (#12)

- [x] output_and_the_exit_code_arrive
- [x] typed_input_reaches_the_program
- [x] folders_and_variables_are_passed_on
- [x] terminate_stops_the_program
- [x] a_dropped_path_is_read_by_the_default_shell
- [x] control_c_interrupts_the_running_program

## `crates/terminal/tests/project_scripts.rs` (#12)

- [x] discovers_package_scripts_with_the_configured_runner_before_consulting_lockfiles
- [x] uses_lockfiles_and_discovers_cargo_and_literal_make_targets
- [x] damaged_package_manifest_produces_a_useful_error
- [x] a_command_of_the_project_runs_as_one_shell_line_and_is_shown_as_that_line
- [x] windows_runs_scripts_through_cmd_with_quoted_names
- [x] project_tasks_that_repeat_a_manifest_script_are_listed_once
- [x] a_script_finds_programs_that_only_the_interactive_shell_file_adds
- [x] groups_scripts_by_source_and_shared_prefix

## `crates/terminal/tests/session.rs` (#12)

- [x] scrolling_tracks_history_and_reports_viewport_changes
- [x] a_selection_keeps_its_anchor_when_the_viewport_scrolls
- [x] program_output_reaches_the_snapshot
- [x] faint_text_blends_with_its_cell_background
- [x] ansi_colors_follow_the_theme_and_true_colors_remain_unchanged
- [x] child_program_identifies_the_app_as_its_terminal
- [x] foreground_activity_returns_to_idle_when_the_shell_regains_control
- [x] a_title_can_report_task_completion_without_releasing_the_foreground
- [x] a_claude_code_title_reports_idle_and_working_states
- [x] links_are_resolved_from_terminal_cells
- [x] wrapped_file_paths_resolve_from_each_row
- [x] input_is_echoed_by_the_program
- [x] resize_changes_the_snapshot_size
- [x] background_color_queries_use_the_session_palette
- [x] reports_the_shell_working_directory
- [x] reads_the_shell_working_directory_on_demand
- [x] reads_the_directory_of_the_default_login_shell
- [x] programs_are_told_the_terminal_type_and_a_locale
- [x] mouse_and_screen_modes_follow_the_program
- [x] clearing_the_history_keeps_the_screen
- [x] text_that_wraps_is_marked_and_separate_lines_are_not
- [x] hyperlinks_report_the_cells_they_cover
- [x] clipboard_requests_from_programs_reach_the_interface
- [x] search_covers_history_and_ignores_case_unless_asked
- [x] revealing_a_hit_scrolls_to_it_and_highlights_mark_the_current_one
- [x] search_measures_wide_characters_in_cells
- [x] regex_search_handles_history_unicode_and_invalid_patterns
- [x] growing_keeps_a_prompt_that_followed_padded_row_on_its_own_line
- [x] repeated_resizes_reflow_padded_terminal_output_as_one_line
- [x] terminal_bell_is_reported_to_the_interface
- [x] a_finished_program_reports_its_exit_code
- [x] terminating_a_program_reports_a_signal_exit
- [x] history_is_bounded_by_the_requested_scrollback
- [x] a_flood_of_output_stays_within_the_scrollback
- [x] dropping_a_session_ends_its_shell (a session is linear, so it is closed instead of dropped)
- [x] sustained_output_is_read_quickly_and_the_screen_is_intact

## `crates/terminal/tests/shell_integration.rs` (#12)

- [x] zsh_reports_commands_and_their_status
- [x] bash_reports_commands_and_their_status
- [x] tokens_keys_and_passwords_are_removed_from_text

## `crates/tracker/tests/services.rs` (#18)

- [ ] github_lists_with_filters_and_reads_every_full_page
- [ ] github_changes_issues_labels_and_comments
- [ ] github_refuses_a_pull_request_and_an_unknown_milestone
- [ ] gitlab_lists_comments_and_assigns_by_user_id
- [ ] azure_lists_with_a_query_and_maps_work_items
- [ ] azure_changes_work_items_with_patches
- [ ] azure_closing_falls_back_to_the_next_state_name
- [ ] the_search_words_filter_issues
- [ ] milestones_are_renamed_on_github_and_gitlab
- [ ] milestones_are_deleted_on_github_and_gitlab
- [ ] github_search_finds_a_match_beyond_the_first_page_and_the_limit
- [ ] github_search_says_when_the_scan_was_cut_before_the_end
- [ ] github_search_keeps_the_other_filters_and_skips_pull_requests
- [ ] gitlab_search_finds_a_match_beyond_the_first_page
- [ ] azure_search_filters_batches_and_reports_a_scan_cut

## `crates/ui/tests/account_names.rs` (#30)

- [ ] every_word_of_a_name_keeps_only_its_first_letters
- [ ] an_email_is_masked_and_a_numbered_label_is_kept
- [ ] repeated_labels_are_numbered
- [ ] the_name_is_read_from_the_file_of_each_agent
- [ ] a_missing_or_broken_file_gives_no_name

## `crates/ui/tests/activity_state.rs` (#30)

- [ ] a_terminal_is_in_one_state
- [ ] ages_are_short
- [ ] titles_lose_their_work_mark

## `crates/ui/tests/assistants.rs` (#30)

- [ ] a_conversation_is_started_by_one_shell_line
- [ ] a_conversation_is_told_to_keep_the_checked_out_branch
- [ ] the_users_changes_are_applied

## `crates/ui/tests/attachment_marks.rs` (#30)

- [ ] a_mark_is_typed_apart_from_the_words
- [ ] the_kind_of_a_path_is_read
- [ ] marks_are_found_in_a_text
- [ ] removing_an_attachment_renumbers_the_marks_after_it

## `crates/ui/tests/cite.rs` (#30)

- [ ] quotes_and_comments_are_written_before_the_message
- [ ] a_sent_message_is_split_into_quotes_and_words

## `crates/ui/tests/close_order.rs` (#31)

- [ ] the_shown_tab_closes_first_then_the_rest_from_the_last_to_the_first
- [ ] closing_the_last_shown_tab_continues_from_the_new_last_one
- [ ] choosing_a_tab_starts_the_order_again
- [ ] no_tabs_means_nothing_to_close

## `crates/ui/tests/command_catalog.rs` (#24)

- [ ] every_title_and_every_action_is_listed_once
- [ ] no_key_is_given_to_two_commands_in_the_same_place
- [ ] a_menu_item_is_placed_once_and_the_menus_keep_their_order
- [ ] the_commands_the_app_has_always_had_keep_their_keys
- [ ] a_command_that_is_only_in_a_menu_or_on_a_key_stays_out_of_the_palette

## `crates/ui/tests/command_ranking.rs` (#24)

- [ ] titles_beat_keywords_and_a_prefix_beats_scattered_letters

## `crates/ui/tests/diff_fuzz.rs` (#26)

- [ ] any_patch_is_parsed_or_refused

## `crates/ui/tests/diff_model.rs` (#26)

- [ ] a_patch_is_read_into_numbered_lines
- [ ] a_patch_without_hunks_has_no_lines
- [ ] unchanged_lines_far_from_a_change_are_folded_with_the_header_of_what_follows
- [ ] expanding_brings_back_lines_next_to_the_block_it_is_made_from
- [ ] a_fold_of_a_few_lines_between_changes_is_not_folded
- [ ] only_the_words_that_changed_are_emphasized_and_never_the_indent
- [ ] side_by_side_puts_removed_lines_beside_the_added_ones_that_follow
- [ ] characters_can_be_compared_instead_of_words
- [ ] runs_of_changed_lines_are_groups_with_their_places_in_both_files

## `crates/ui/tests/editor_budget.rs` (#25)

- [ ] either_the_count_or_the_text_can_exceed_the_budget
- [ ] only_inactive_saved_files_are_evicted

## `crates/ui/tests/editor_indentation.rs` (#25)

- [ ] indentation_follows_editorconfig_rules_for_each_file
- [ ] project_defaults_apply_when_editorconfig_has_no_indentation_rules

## `crates/ui/tests/explorer.rs` (#28)

- [ ] folders_come_first_and_only_expanded_folders_show_their_children
- [ ] creating_an_entry_makes_subfolders_and_refuses_to_leave_or_replace
- [ ] copying_and_moving_files_preserve_existing_destinations
- [ ] entries_ignored_by_git_are_marked_and_their_children_inherit_it
- [ ] names_are_sorted_without_case_grouping_and_numbers_sort_by_value
- [ ] copying_a_folder_copies_its_contents_and_refuses_to_enter_itself

## `crates/ui/tests/file_icon_assets.rs` (#28)

- [ ] all_bundled_file_icons_are_visible_and_component_icons_remain_available

## `crates/ui/tests/follow.rs` (#30)

- [ ] growing_content_is_followed
- [ ] reading_back_stops_following_until_the_end_is_reached
- [ ] shrinking_content_keeps_following

## `crates/ui/tests/job_board.rs` (#27)

- [ ] a_newer_job_of_the_same_owner_and_kind_supersedes_the_older_one
- [ ] closing_a_project_and_shutting_down_stop_what_is_running
- [ ] a_failed_process_keeps_its_reason_and_progress_only_moves_forward
- [ ] a_stop_reaches_the_token_that_running_programs_stop_on
- [ ] a_program_that_was_stopped_ends_its_job_as_cancelled_not_failed
- [ ] closing_one_project_leaves_the_jobs_of_the_others_running

## `crates/ui/tests/job_report.rs` (#27)

- [ ] durations_read_in_the_largest_fitting_unit
- [ ] only_long_commands_are_announced

## `crates/ui/tests/job_scope.rs` (#27)

- [ ] a_job_lands_in_the_window_only_while_its_project_is_open
- [ ] a_project_is_told_apart_by_its_whole_path_not_by_a_prefix
- [ ] work_is_shown_only_in_the_project_that_owns_it
- [ ] a_message_for_the_open_project_is_left_alone
- [ ] a_message_for_another_project_names_it_before_the_full_stop
- [ ] a_message_without_a_full_stop_gets_the_name_at_the_end
- [ ] only_the_closing_full_stop_moves_and_dots_inside_stay
- [ ] an_empty_message_still_names_the_place
- [ ] a_draft_comes_back_with_its_project
- [ ] a_draft_is_not_shown_in_another_project
- [ ] taking_a_draft_empties_its_place
- [ ] an_empty_box_puts_nothing_away_and_forgets_an_older_draft
- [ ] a_description_alone_is_a_draft
- [ ] a_commit_made_in_a_project_that_is_not_open_clears_its_draft
- [ ] clearing_one_draft_leaves_the_others
- [ ] the_message_of_an_undone_commit_waits_in_the_project_it_was_taken_back_in
- [ ] leaving_and_coming_back_without_typing_keeps_the_boxes_empty
- [ ] switching_back_and_forth_keeps_each_projects_text
- [ ] a_read_changes_what_is_remembered_only_when_it_differs

## `crates/ui/tests/labels.rs` (#23)

- [ ] sizes_are_written_with_the_unit_that_keeps_the_number_short
- [ ] ages_are_written_in_the_largest_whole_unit
- [ ] tabs_with_the_same_file_name_show_the_folders_that_tell_them_apart

## `crates/ui/tests/large_file.rs` (#25)

- [ ] features_switch_off_at_their_stated_sizes

## `crates/ui/tests/line_comments.rs` (#25)

- [ ] adding_comments_covers_every_selected_line_at_the_shallowest_indent
- [ ] a_selection_ending_at_the_start_of_a_line_leaves_that_line_alone
- [ ] removing_comments_takes_the_marker_and_one_space
- [ ] toggle_removes_only_when_every_line_is_commented
- [ ] a_cursor_stays_in_its_word
- [ ] block_markers_wrap_each_line_and_come_off_again
- [ ] nothing_changes_when_there_is_no_comment_to_remove
- [ ] a_line_ending_with_a_carriage_return_keeps_it
- [ ] json_has_no_comments_but_the_env_files_do
- [ ] block_comment_round_trips_selected_text
- [ ] block_comment_supports_markup_and_an_empty_selection
- [ ] block_comment_rejects_unavailable_or_ambiguous_wrapping

## `crates/ui/tests/line_edits.rs` (#25)

- [ ] moving_stops_at_document_boundaries
- [ ] moving_a_block_keeps_its_selection_and_line_endings
- [ ] duplicate_preserves_the_selected_block_and_respects_eof
- [ ] delete_handles_selected_blocks_crlf_and_the_last_line
- [ ] duplicate_empty_lines_retains_a_working_caret

## `crates/ui/tests/line_highlighting.rs` (#14)

- [ ] the_styles_cover_the_asked_range_in_both_themes
- [ ] roles_become_the_themes_colors
- [ ] gitignore_comments_are_colored_and_patterns_keep_the_editor_foreground
- [ ] dockerfile_instructions_use_the_name_color_and_variables_their_own

## `crates/ui/tests/markdown_safety.rs` (#24)

- [ ] only_web_and_mail_links_are_opened
- [ ] images_stay_inside_the_folder_of_the_document

## `crates/ui/tests/mention_picker.rs` (#30)

- [ ] enter_inserts_the_first_project_when_nothing_was_moved
- [ ] the_arrows_move_to_a_project_and_enter_inserts_it
- [ ] the_highlight_stops_at_the_ends_of_the_list
- [ ] shift_enter_ticks_projects_and_enter_inserts_the_ticked_ones
- [ ] typing_filters_the_list_and_puts_the_highlight_on_the_first_match

## `crates/ui/tests/mentions.rs` (#30)

- [ ] the_files_named_in_a_message_are_found
- [ ] sent_pictures_are_split_from_the_text
- [ ] attachments_of_every_kind_are_read_from_the_last_paragraph
- [ ] videos_of_earlier_messages_are_split_from_the_text
- [ ] a_kept_picture_outlives_its_original
- [ ] titles_name_mentioned_files_without_their_folders

## `crates/ui/tests/model_catalog.rs` (#30)

- [ ] a_claude_response_lists_its_models
- [ ] a_codex_catalog_lists_what_its_picker_lists

## `crates/ui/tests/model_preview.rs` (#28)

- [ ] binary_gltf_renders_colored_geometry_from_each_view
- [ ] tilting_and_zooming_change_the_picture
- [ ] invalid_binary_gltf_returns_an_error
- [ ] the_picture_has_the_size_asked_for_and_a_wide_one_is_not_cut_to_a_square

## `crates/ui/tests/occurrences.rs` (#25)

- [ ] the_word_under_the_cursor_includes_its_edges
- [ ] the_next_occurrence_follows_the_cursor_and_wraps_around
- [ ] offsets_stay_on_character_boundaries

## `crates/ui/tests/pasted.rs` (#30)

- [ ] a_short_paste_is_typed_as_it_is
- [ ] a_mark_is_opened_into_the_pasted_text
- [ ] only_exact_marks_are_opened_once
- [ ] a_message_put_back_is_folded_again

## `crates/ui/tests/project_search.rs` (#28; ported with #13 into `crates/index`)

- [x] finds_text_with_locations_and_respects_ignore_rules
- [x] search_applies_case_word_and_glob_filters_and_counts_each_match
- [x] replacement_expands_regex_captures_preserves_line_endings_and_refuses_stale_edits

## `crates/ui/tests/project_state.rs` (#27)

- [ ] a_project_gets_back_its_view_and_draft_once
- [ ] changes_made_elsewhere_reach_the_kept_state

## `crates/ui/tests/refresh_gate.rs` (#27)

- [ ] requests_during_a_read_become_one_follow_up
- [ ] the_newest_payload_survives_later_requests_without_one

## `crates/ui/tests/selection.rs` (#31)

- [ ] double_click_selects_a_word_in_cell_coordinates
- [ ] double_click_keeps_paths_and_flags_together
- [ ] double_click_selects_utf8_words_in_diff_text
- [ ] arrow_selection_moves_across_lines_and_wide_characters
- [ ] shift_click_after_a_word_extends_to_the_edges_of_the_clicked_word
- [ ] shift_click_after_a_plain_click_extends_to_the_pointer

## `crates/ui/tests/strings.rs` (#24)

- [ ] tags_pick_a_language_and_unknown_ones_are_english
- [ ] every_language_has_every_text_and_a_missing_one_falls_back
- [ ] every_translated_command_title_names_a_palette_command

## `crates/ui/tests/svg_preview.rs` (#28)

- [ ] small_svg_icons_render_at_display_resolution_without_overflow
- [ ] portrait_svg_fits_the_pane_and_stays_within_the_pixel_budget

## `crates/ui/tests/syntax_highlighting.rs` (#14)

- [x] upstream_parsers_load_and_parse_representative_source
- [x] rhai_extension_source_highlights_keywords_comments_and_strings
- [x] github_themes_match_the_reference_colors
- [x] carbon_recolors_keywords_functions_strings_and_comments

## `crates/ui/tests/terminal_layout.rs` (#31)

- [ ] a_new_tab_is_shown
- [ ] splitting_puts_the_new_pane_after_the_old_one_and_shows_its_tab
- [ ] every_split_has_its_own_id
- [ ] closing_a_pane_lets_its_sibling_take_the_whole_place
- [ ] closing_the_last_pane_of_a_tab_closes_the_tab_and_shows_the_one_beside_it
- [ ] closing_a_pane_in_another_tab_keeps_the_shown_tab
- [ ] replacing_a_pane_keeps_its_place_in_the_tab_and_the_split
- [ ] a_preset_rearranges_the_shown_tab_without_dropping_a_pane
- [ ] splitting_stops_at_the_depth_a_saved_layout_can_hold
- [ ] tabs_and_panes_stop_at_their_caps_over_the_whole_project

## `crates/ui/tests/theme_contrast.rs` (#23)

- [ ] contrast_follows_the_wcag_definition
- [ ] both_appearances_keep_their_text_readable
- [ ] a_custom_color_that_makes_text_faint_is_reported

## `crates/ui/tests/tool_updates.rs` (#30)

- [ ] update_card_summary_follows_the_installation

## `crates/ui/tests/turn_files.rs` (#30)

- [ ] changes_wait_until_a_commit_took_them

## `crates/ui/tests/window_render.rs` (#24)

- [ ] a_new_window_draws_without_a_project
- [ ] an_explorer_click_opens_a_png_in_a_preview_tab
- [ ] a_window_with_a_project_draws_its_explorer
- [ ] restoring_a_project_warns_about_invalid_configuration_without_a_recommendation_toast
- [ ] the_commands_toggle_workspace_panels_independently
- [ ] opening_git_requires_a_manual_fetch_before_pulling
- [ ] a_commit_in_the_graph_unfolds_into_its_files
- [ ] an_activity_card_opens_its_conversation_in_a_drawer
- [ ] a_clicked_picture_shows_large_until_escape
- [ ] attachments_return_to_the_box_when_a_message_is_edited
- [ ] the_palette_moves_with_the_arrows_and_runs_with_enter
- [ ] opening_a_profile_twice_keeps_one_window
- [ ] a_window_moved_right_before_it_closes_is_still_remembered
- [ ] the_open_history_branch_picker_updates_after_a_checkout
- [ ] a_new_thread_switches_the_project_to_its_main_branch
- [ ] search_pins_the_current_file_above_full_width_results
- [ ] go_to_file_opens_and_draws_its_list
- [ ] a_first_launch_without_projects_offers_the_welcome_once
- [ ] the_command_palette_opens_and_draws_its_list
- [ ] recovered_edits_open_as_a_tab_and_require_approval_to_overwrite_a_changed_disk_file
- [ ] the_split_editor_saves_its_focused_file_with_the_terminal_docked
- [ ] project_scripts_run_only_on_request_and_keep_the_terminal_output
- [ ] an_untrusted_project_does_not_run_its_scripts
- [ ] the_trust_page_lists_a_trusted_project_and_revokes_it
- [ ] the_agent_settings_pages_draw_and_keep_a_choice
- [ ] a_window_draws_the_view_of_an_installed_extension
- [ ] extension_details_can_be_selected_and_copied
- [ ] git_diff_copies_the_word_or_line_selected_by_multiple_clicks
- [ ] the_simulator_updates_in_the_regular_workspace
- [ ] editor_line_commands_apply_to_the_focused_file_and_undo_atomically
- [ ] add_next_occurrence_selects_the_next_match_below_even_after_multibyte_lines
- [ ] jsx_fold_keeps_its_closing_line_and_stays_visible_at_the_scroll_limit
- [ ] the_language_servers_page_lists_every_family_and_saves_a_switched_off_one
- [ ] a_click_on_a_folder_of_the_path_above_the_text_selects_it_in_the_explorer
- [ ] an_outside_change_is_reloaded_and_a_snippet_goes_in_at_the_cursor
- [ ] a_binary_file_opens_read_only_and_a_table_file_has_a_table_beside_it
- [ ] the_commit_graph_lists_the_commits_and_keeps_a_bookmark
- [ ] the_stash_bisect_and_lfs_dialogs_open_and_draw
- [ ] the_theme_editor_opens_and_draws
- [ ] settings_open_in_a_modal_over_the_window_and_close_returns_to_it
- [ ] a_command_chosen_in_the_palette_runs
- [ ] closing_an_edited_tab_can_save_it
- [ ] the_backup_page_offers_cloudflare_r2
- [ ] settings_pages_are_chosen_with_the_keyboard
- [ ] layouts_and_zen_mode_arrange_the_window
- [ ] the_layout_survives_a_resize_and_a_project_switch
- [ ] switching_projects_keeps_each_projects_tabs_and_unsaved_edits
- [ ] a_search_started_in_one_project_does_not_land_in_the_next
- [ ] a_window_with_a_project_starts_and_draws_within_the_startup_budget
- [ ] the_git_panel_commits_with_the_message_box
- [ ] the_activity_list_leaves_plain_shells_out
- [ ] a_saved_conversation_opens_from_the_activity_list
- [ ] the_computer_terminal_leaves_the_project_terminals_alone
- [ ] the_session_column_filters_by_project_and_starts_a_thread
- [ ] the_session_column_alerts_about_the_five_hour_limit
- [ ] the_usage_window_explains_missing_limits
- [ ] the_usage_window_lists_every_account
- [ ] every_conversation_keeps_a_branch_name_of_its_own
- [ ] the_branch_of_a_conversation_is_named_from_its_panel
- [ ] the_pictures_of_a_conversation_and_their_button_share_both_edges
- [ ] the_model_card_of_a_new_conversation_stars_a_model
- [ ] an_answered_conversation_is_approved_from_the_activity_page
- [ ] finished_conversations_are_listed_a_page_at_a_time
- [ ] pushed_work_is_merged_once_the_remote_has_it
- [ ] a_turn_puts_only_its_own_lines_on_its_branch
- [ ] a_failed_save_is_shown_in_the_window
- [ ] the_git_panel_does_not_commit_without_a_message
- [ ] settings_lists_shortcuts_and_restores_defaults
- [ ] a_long_thread_list_has_a_scrollbar
- [ ] the_activity_view_lists_only_the_threads_of_this_profiles_projects
- [ ] a_thread_of_another_project_leaves_the_open_project_alone
- [ ] the_drawer_and_the_right_panel_keep_their_own_terminals
- [ ] the_right_panel_opens_its_own_diff_and_code_views
- [ ] the_second_editor_group_opens_a_page
- [ ] an_action_can_open_its_terminal_at_the_right
- [ ] the_card_lists_the_commands_of_the_project_file
- [ ] a_new_terminal_keeps_the_conversation_on_screen
- [ ] a_written_message_is_a_draft_until_it_is_emptied
- [ ] a_sent_draft_becomes_a_conversation
- [ ] an_untrusted_project_starts_no_assistant
- [ ] the_status_filter_stays_open_while_statuses_are_ticked
- [ ] the_rail_opens_the_automations_page

## `crates/ui/tests/word_select.rs` (#25)

- [ ] a_forward_click_in_the_middle_of_a_word_reaches_its_end
- [ ] a_forward_click_at_either_edge_of_a_word_includes_it
- [ ] a_backward_click_in_the_middle_of_a_word_reaches_its_start
- [ ] clicks_off_words_and_empty_selections_are_left_alone
- [ ] non_ascii_words_are_whole_words

## `crates/updater/tests/archive.rs` (#36)

- [ ] an_archive_with_only_the_app_is_accepted
- [ ] members_that_climb_out_or_start_at_the_root_are_refused
- [ ] members_outside_the_app_are_refused
- [ ] an_empty_archive_is_refused
- [ ] an_extraction_folder_with_extra_files_is_refused
- [ ] links_are_kept_inside_the_bundle_and_refused_outside_it

## `crates/updater/tests/portable.rs` (#36)

- [ ] the_archive_matches_the_system
- [ ] a_signature_covers_the_bytes_and_the_key
- [ ] only_a_signed_complete_archive_is_staged
- [ ] a_failed_swap_keeps_the_installed_executable
- [ ] a_failed_version_is_rolled_back_and_remembered
- [ ] the_watch_tells_a_working_start_from_a_failed_one

## `crates/updater/tests/swap.rs` (#36)

- [ ] a_working_update_replaces_the_app_and_keeps_the_old_one_as_the_previous
- [ ] a_version_that_crashes_while_starting_is_replaced_by_the_previous_app
- [ ] a_version_that_never_starts_is_replaced_by_the_previous_app
- [ ] a_failed_swap_brings_the_old_app_back_reopens_it_and_removes_the_staging_folder
- [ ] staging_folders_of_finished_processes_are_removed_and_live_ones_kept

## `crates/updater/tests/updates.rs` (#36)

- [ ] parses_a_release_with_its_assets
- [ ] rejects_assets_hosted_elsewhere_or_for_another_tag
- [ ] rejects_malformed_tags_and_missing_assets
- [ ] a_page_link_outside_the_repository_is_dropped
- [ ] finds_the_checksum_for_an_archive
- [ ] reads_the_team_identifier_and_ignores_ad_hoc_signatures
- [ ] locates_the_app_bundle_from_the_executable_path
- [ ] the_repository_slug_comes_from_the_workspace
- [ ] release_notes_lose_markdown_markers

## `crates/updater/tests/verification.rs` (#36)

- [ ] an_update_needs_the_expected_signing_team
- [ ] a_failed_verification_leaves_the_installed_app_untouched

## `crates/version/tests/comparison.rs` (#7)

- [x] a_higher_component_is_newer
- [x] the_same_or_an_older_version_is_not_newer
- [x] a_version_that_does_not_parse_is_never_newer
- [x] a_pre_release_suffix_is_ignored

## `crates/visual-check/tests/baseline.rs` (#38)

- [ ] small_noise_matches_and_a_real_change_does_not
- [ ] a_screenshot_of_another_size_is_not_compared_pixel_by_pixel
- [ ] a_missing_baseline_fails_until_it_is_written_on_purpose
- [ ] a_regression_leaves_the_screenshot_and_an_image_of_the_difference
- [ ] a_name_cannot_leave_the_baseline_folder

## `crates/visual-check/tests/inspection.rs` (#38)

- [ ] reads_pixels_and_rejects_points_outside_the_image
- [ ] maps_pixel_centers_to_logical_window_coordinates

## `extensions/issues/tests/issues.rs` (#34)

- [ ] github_lists_open_issues_without_pull_requests
- [ ] a_tab_switch_does_not_wait_for_the_service
- [ ] coming_back_to_a_tab_uses_the_cached_list
- [ ] refreshing_again_and_again_is_held_back
- [ ] the_count_follows_the_service_on_both_lists_and_on_refresh
- [ ] an_untrusted_project_makes_no_request_and_asks_for_trust
- [ ] a_failed_refresh_keeps_what_was_known
- [ ] an_issue_is_chosen_and_closed_through_the_service
- [ ] a_new_issue_is_reviewed_before_it_is_published
- [ ] azure_devops_work_items_are_read_with_a_query
- [ ] gitlab_is_asked_for_its_issues
- [ ] html_becomes_plain_text
- [ ] editing_an_issue_sends_only_what_changed
- [ ] comments_are_added_and_deleted
- [ ] closing_carries_the_reason_and_the_comment
- [ ] the_row_menu_closes_and_github_cannot_delete
- [ ] the_filter_understands_qualifiers

## `extensions/notes/tests/notes.rs` (#34)

- [ ] the_extension_contributes_a_panel_without_a_restart
- [ ] an_empty_project_offers_a_new_note
- [ ] a_note_has_a_title_and_a_description_and_is_kept
- [ ] an_empty_note_is_not_kept
- [ ] search_filters_and_deleting_asks_first
- [ ] an_old_note_is_split_into_title_and_description
- [ ] notes_can_be_pinned_and_duplicated
- [ ] an_attached_image_is_referenced_in_the_description
- [ ] reading_again_keeps_the_open_note

## `extensions/simulator/tests/android.rs` (#35)

- [ ] android_emulator_lists_devices_and_rejects_unknown_names
- [ ] android_emulator_waits_for_the_requested_device
- [ ] android_emulator_deletes_only_stopped_devices
- [ ] android_emulator_enlarges_only_tiny_screens
- [ ] android_emulator_enables_the_virtual_keyboard
- [ ] android_emulator_tells_why_it_could_not_start
- [ ] android_emulator_does_not_start_twice_and_stops

## `extensions/simulator/tests/ios.rs` (#35)

- [ ] ios_deletion_targets_only_the_confirmed_stopped_device
- [ ] only_ios_runtimes_from_the_minimum_version_are_offered

## `extensions/simulator/tests/panel.rs` (#35)

- [ ] lists_both_platforms_and_opens_only_listed_devices
- [ ] android_failure_keeps_ios_devices_visible_and_offers_setup
- [ ] the_setup_button_asks_the_backend
- [ ] a_confirmed_deletion_reaches_the_backend_for_each_platform
- [ ] android_rows_show_that_they_are_starting
- [ ] page_has_a_button_for_each_device_and_one_to_refresh
- [ ] the_delete_button_asks_before_it_deletes
- [ ] the_stop_button_reaches_the_backend
- [ ] a_device_button_marks_its_row_while_it_works
- [ ] a_running_android_device_is_stopped_and_restarted

## `extensions/simulator/tests/setup.rs` (#35)

- [ ] progress_lines_are_read_from_the_sdk_tools
- [ ] the_java_version_is_read
- [ ] packages_exist_for_both_kinds_of_mac
- [ ] setup_installs_packages_only_after_the_licenses_are_accepted
- [ ] declining_the_licenses_installs_nothing
- [ ] an_incomplete_tools_folder_is_left_alone
