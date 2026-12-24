// Narrow C entry points over the Tree-sitter runtime. Handles cross as integers, text and results as
// a pointer and a length, and lists as flat arrays of 32-bit numbers, so the Blood side needs no
// unsafe code. A handle must come from here and not be freed; the Blood side owns that rule.

#include <stddef.h>
#include <stdint.h>
#include <stdlib.h>
#include <string.h>

#include "tree_sitter/api.h"

extern const TSLanguage *tree_sitter_agda(void);
extern const TSLanguage *tree_sitter_bash(void);
extern const TSLanguage *tree_sitter_c(void);
extern const TSLanguage *tree_sitter_c_sharp(void);
extern const TSLanguage *tree_sitter_cpp(void);
extern const TSLanguage *tree_sitter_css(void);
extern const TSLanguage *tree_sitter_embedded_template(void);
extern const TSLanguage *tree_sitter_go(void);
extern const TSLanguage *tree_sitter_haskell(void);
extern const TSLanguage *tree_sitter_html(void);
extern const TSLanguage *tree_sitter_java(void);
extern const TSLanguage *tree_sitter_javascript(void);
extern const TSLanguage *tree_sitter_jsdoc(void);
extern const TSLanguage *tree_sitter_json(void);
extern const TSLanguage *tree_sitter_julia(void);
extern const TSLanguage *tree_sitter_kotlin(void);
extern const TSLanguage *tree_sitter_markdown(void);
extern const TSLanguage *tree_sitter_markdown_inline(void);
extern const TSLanguage *tree_sitter_ocaml(void);
extern const TSLanguage *tree_sitter_ocaml_interface(void);
extern const TSLanguage *tree_sitter_php(void);
extern const TSLanguage *tree_sitter_python(void);
extern const TSLanguage *tree_sitter_regex(void);
extern const TSLanguage *tree_sitter_ruby(void);
extern const TSLanguage *tree_sitter_rust(void);
extern const TSLanguage *tree_sitter_scala(void);
extern const TSLanguage *tree_sitter_sql(void);
extern const TSLanguage *tree_sitter_swift(void);
extern const TSLanguage *tree_sitter_toml(void);
extern const TSLanguage *tree_sitter_tsx(void);
extern const TSLanguage *tree_sitter_typescript(void);
extern const TSLanguage *tree_sitter_verilog(void);
extern const TSLanguage *tree_sitter_xml(void);
extern const TSLanguage *tree_sitter_yaml(void);

// Defined in the generated vendor/units/queries.c.
const unsigned char *ws_syntax_query_source(const char *name, size_t name_length, size_t *length);

// A growing list of numbers that the Blood side copies out.
typedef struct {
    uint32_t *items;
    size_t length;
    size_t capacity;
} List;

static List *list_new(void) { return calloc(1, sizeof(List)); }

static void list_push(List *list, uint32_t item) {
    if (list->length == list->capacity) {
        size_t capacity = list->capacity ? list->capacity * 2 : 64;
        uint32_t *items = realloc(list->items, capacity * sizeof *items);
        if (items == NULL) abort();
        list->items = items;
        list->capacity = capacity;
    }
    list->items[list->length++] = item;
}

uint64_t ws_syntax_list_length(uint64_t handle) { return ((List *)(uintptr_t)handle)->length; }

// Copies the list into `out`, which must hold all of it, and frees the list.
void ws_syntax_list_take(uint64_t handle, uint32_t *out, size_t out_len) {
    List *list = (List *)(uintptr_t)handle;
    size_t count = list->length < out_len ? list->length : out_len;
    if (count > 0) memcpy(out, list->items, count * sizeof *out);
    free(list->items);
    free(list);
}

// Copies as much of `text` as fits into `out` and returns its full length.
static uint64_t copy_text(const void *text, size_t length, uint8_t *out, size_t out_len) {
    size_t count = length < out_len ? length : out_len;
    if (count > 0) memcpy(out, text, count);
    return length;
}

// The length of the named query, filling `out` with what fits; 0 when there is none.
uint64_t ws_syntax_query_text(const uint8_t *name, size_t name_len, uint8_t *out, size_t out_len) {
    size_t length = 0;
    const unsigned char *text = ws_syntax_query_source((const char *)name, name_len, &length);
    return text == NULL ? 0 : copy_text(text, length, out, out_len);
}

// The grammar of a name, or NULL.
static const TSLanguage *grammar_of(const uint8_t *name, size_t length) {
    static const struct {
        const char *name;
        const TSLanguage *(*language)(void);
    } grammars[] = {
        {"agda", tree_sitter_agda},
        {"bash", tree_sitter_bash},
        {"c", tree_sitter_c},
        {"c_sharp", tree_sitter_c_sharp},
        {"cpp", tree_sitter_cpp},
        {"css", tree_sitter_css},
        {"embedded_template", tree_sitter_embedded_template},
        {"go", tree_sitter_go},
        {"haskell", tree_sitter_haskell},
        {"html", tree_sitter_html},
        {"java", tree_sitter_java},
        {"javascript", tree_sitter_javascript},
        {"jsdoc", tree_sitter_jsdoc},
        {"json", tree_sitter_json},
        {"julia", tree_sitter_julia},
        {"kotlin", tree_sitter_kotlin},
        {"markdown", tree_sitter_markdown},
        {"markdown_inline", tree_sitter_markdown_inline},
        {"ocaml", tree_sitter_ocaml},
        {"ocaml_interface", tree_sitter_ocaml_interface},
        {"php", tree_sitter_php},
        {"python", tree_sitter_python},
        {"regex", tree_sitter_regex},
        {"ruby", tree_sitter_ruby},
        {"rust", tree_sitter_rust},
        {"scala", tree_sitter_scala},
        {"sql", tree_sitter_sql},
        {"swift", tree_sitter_swift},
        {"toml", tree_sitter_toml},
        {"tsx", tree_sitter_tsx},
        {"typescript", tree_sitter_typescript},
        {"verilog", tree_sitter_verilog},
        {"xml", tree_sitter_xml},
        {"yaml", tree_sitter_yaml},
    };
    for (size_t i = 0; i < sizeof grammars / sizeof grammars[0]; i++) {
        if (strlen(grammars[i].name) == length && memcmp(grammars[i].name, name, length) == 0) {
            return grammars[i].language();
        }
    }
    return NULL;
}

// Parses `text`. `ranges` limits the parse to parts of it, six numbers each: start and end byte,
// start row and column, end row and column. `old_tree` is 0 or a tree already edited to match `text`.
// Returns 0 when the grammar is unknown, the ranges are refused or the parse fails.
uint64_t ws_syntax_parse(const uint8_t *name, size_t name_len, const uint8_t *text, size_t text_len,
                         const uint32_t *ranges, size_t ranges_len, uint64_t old_tree) {
    const TSLanguage *language = grammar_of(name, name_len);
    if (language == NULL || text_len > UINT32_MAX) return 0;
    TSParser *parser = ts_parser_new();
    TSTree *tree = NULL;
    TSRange *included = NULL;
    size_t count = ranges_len / 6;
    if (!ts_parser_set_language(parser, language)) goto done;
    if (count > 0) {
        included = malloc(count * sizeof *included);
        if (included == NULL) goto done;
        for (size_t i = 0; i < count; i++) {
            const uint32_t *r = ranges + i * 6;
            included[i].start_byte = r[0];
            included[i].end_byte = r[1];
            included[i].start_point = (TSPoint){r[2], r[3]};
            included[i].end_point = (TSPoint){r[4], r[5]};
        }
        if (!ts_parser_set_included_ranges(parser, included, (uint32_t)count)) goto done;
    }
    tree = ts_parser_parse_string(parser, (const TSTree *)(uintptr_t)old_tree,
                                  text_len ? (const char *)text : "", (uint32_t)text_len);
done:
    free(included);
    ts_parser_delete(parser);
    return (uint64_t)(uintptr_t)tree;
}

// Records that the bytes from `edit[0]` to `edit[1]` now end at `edit[2]`; the rest of `edit` is the
// row and column of those three places.
void ws_syntax_tree_edit(uint64_t tree, const uint32_t *edit, size_t edit_len) {
    if (edit_len != 9) return;
    TSInputEdit input = {
        edit[0], edit[1], edit[2], {edit[3], edit[4]}, {edit[5], edit[6]}, {edit[7], edit[8]},
    };
    ts_tree_edit((TSTree *)(uintptr_t)tree, &input);
}

void ws_syntax_tree_delete(uint64_t tree) { ts_tree_delete((TSTree *)(uintptr_t)tree); }

int32_t ws_syntax_tree_has_error(uint64_t tree) {
    return ts_node_has_error(ts_tree_root_node((TSTree *)(uintptr_t)tree));
}

// Compiles a query; 0 when the grammar does not accept it.
uint64_t ws_syntax_query_new(const uint8_t *name, size_t name_len, const uint8_t *source,
                             size_t source_len) {
    const TSLanguage *language = grammar_of(name, name_len);
    if (language == NULL || source_len > UINT32_MAX) return 0;
    uint32_t error_offset = 0;
    TSQueryError error = TSQueryErrorNone;
    TSQuery *query = ts_query_new(language, source_len ? (const char *)source : "",
                                  (uint32_t)source_len, &error_offset, &error);
    return (uint64_t)(uintptr_t)query;
}

static TSQuery *query_of(uint64_t handle) { return (TSQuery *)(uintptr_t)handle; }

void ws_syntax_query_delete(uint64_t query) { ts_query_delete(query_of(query)); }

uint32_t ws_syntax_query_pattern_count(uint64_t query) { return ts_query_pattern_count(query_of(query)); }

uint32_t ws_syntax_query_capture_count(uint64_t query) { return ts_query_capture_count(query_of(query)); }

uint32_t ws_syntax_query_string_count(uint64_t query) { return ts_query_string_count(query_of(query)); }

uint32_t ws_syntax_query_pattern_start(uint64_t query, uint32_t pattern) {
    return ts_query_start_byte_for_pattern(query_of(query), pattern);
}

void ws_syntax_query_disable_pattern(uint64_t query, uint32_t pattern) {
    ts_query_disable_pattern(query_of(query), pattern);
}

uint64_t ws_syntax_query_capture_name(uint64_t query, uint32_t id, uint8_t *out, size_t out_len) {
    uint32_t length = 0;
    const char *name = ts_query_capture_name_for_id(query_of(query), id, &length);
    return copy_text(name, length, out, out_len);
}

uint64_t ws_syntax_query_string(uint64_t query, uint32_t id, uint8_t *out, size_t out_len) {
    uint32_t length = 0;
    const char *value = ts_query_string_value_for_id(query_of(query), id, &length);
    return copy_text(value, length, out, out_len);
}

// The predicate steps of a pattern as a list of (type, value) pairs; type 0 ends a predicate,
// 1 is a capture and 2 is a string.
uint64_t ws_syntax_query_predicates(uint64_t query, uint32_t pattern) {
    uint32_t count = 0;
    const TSQueryPredicateStep *steps = ts_query_predicates_for_pattern(query_of(query), pattern, &count);
    List *list = list_new();
    for (uint32_t i = 0; i < count; i++) {
        uint32_t type = steps[i].type == TSQueryPredicateStepTypeDone      ? 0
                        : steps[i].type == TSQueryPredicateStepTypeCapture ? 1
                                                                          : 2;
        list_push(list, type);
        list_push(list, steps[i].value_id);
    }
    return (uint64_t)(uintptr_t)list;
}

static void push_node(List *list, TSNode node) {
    TSPoint start = ts_node_start_point(node);
    TSPoint end = ts_node_end_point(node);
    list_push(list, ts_node_start_byte(node));
    list_push(list, ts_node_end_byte(node));
    list_push(list, start.row);
    list_push(list, start.column);
    list_push(list, end.row);
    list_push(list, end.column);
}

// Every match of the query in the bytes from `start` to `end`, in the runtime's order. Each match is
// its pattern, its capture count, then per capture its id, the six numbers of a node range and the
// node's kind id.
uint64_t ws_syntax_query_matches(uint64_t query, uint64_t tree, uint32_t start, uint32_t end) {
    TSQueryCursor *cursor = ts_query_cursor_new();
    ts_query_cursor_set_byte_range(cursor, start, end);
    ts_query_cursor_exec(cursor, query_of(query), ts_tree_root_node((TSTree *)(uintptr_t)tree));
    List *list = list_new();
    TSQueryMatch match;
    while (ts_query_cursor_next_match(cursor, &match)) {
        list_push(list, match.pattern_index);
        list_push(list, match.capture_count);
        for (uint16_t i = 0; i < match.capture_count; i++) {
            list_push(list, match.captures[i].index);
            push_node(list, match.captures[i].node);
            list_push(list, ts_node_symbol(match.captures[i].node));
        }
    }
    ts_query_cursor_delete(cursor);
    return (uint64_t)(uintptr_t)list;
}

// The named nodes below the root that span more than one row, parents before children, six numbers of
// a node range each. A node on one row has no child that spans two, so its subtree is skipped.
uint64_t ws_syntax_multiline_nodes(uint64_t tree) {
    List *list = list_new();
    TSTreeCursor cursor = ts_tree_cursor_new(ts_tree_root_node((TSTree *)(uintptr_t)tree));
    uint32_t depth = 0;
    int descend = 1;
    for (;;) {
        if (descend && ts_tree_cursor_goto_first_child(&cursor)) {
            depth++;
        } else if (ts_tree_cursor_goto_next_sibling(&cursor)) {
            // A sibling of the node just finished.
        } else if (depth > 0 && ts_tree_cursor_goto_parent(&cursor)) {
            depth--;
            descend = 0;
            continue;
        } else {
            break;
        }
        TSNode node = ts_tree_cursor_current_node(&cursor);
        descend = ts_node_is_named(node) && ts_node_start_point(node).row != ts_node_end_point(node).row;
        if (descend) push_node(list, node);
    }
    ts_tree_cursor_delete(&cursor);
    return (uint64_t)(uintptr_t)list;
}
