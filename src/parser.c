#include "tree_sitter/parser.h"

#if defined(__GNUC__) || defined(__clang__)
#pragma GCC diagnostic ignored "-Wmissing-field-initializers"
#endif

#define LANGUAGE_VERSION 14
#define STATE_COUNT 20
#define LARGE_STATE_COUNT 2
#define SYMBOL_COUNT 14
#define ALIAS_COUNT 0
#define TOKEN_COUNT 7
#define EXTERNAL_TOKEN_COUNT 0
#define FIELD_COUNT 0
#define MAX_ALIAS_SEQUENCE_LENGTH 3
#define PRODUCTION_ID_COUNT 1

enum ts_symbol_identifiers {
  aux_sym_file_token1 = 1,
  anon_sym_COMMA = 2,
  anon_sym_DQUOTE = 3,
  aux_sym_quoted_field_token1 = 4,
  anon_sym_DQUOTE_DQUOTE = 5,
  sym_unquoted_field = 6,
  sym_file = 7,
  sym_row = 8,
  sym_field = 9,
  sym_quoted_field = 10,
  aux_sym_file_repeat1 = 11,
  aux_sym_row_repeat1 = 12,
  aux_sym_quoted_field_repeat1 = 13,
};

static const char * const ts_symbol_names[] = {
  [ts_builtin_sym_end] = "end",
  [aux_sym_file_token1] = "file_token1",
  [anon_sym_COMMA] = ",",
  [anon_sym_DQUOTE] = "\"",
  [aux_sym_quoted_field_token1] = "quoted_field_token1",
  [anon_sym_DQUOTE_DQUOTE] = "\"\"",
  [sym_unquoted_field] = "unquoted_field",
  [sym_file] = "file",
  [sym_row] = "row",
  [sym_field] = "field",
  [sym_quoted_field] = "quoted_field",
  [aux_sym_file_repeat1] = "file_repeat1",
  [aux_sym_row_repeat1] = "row_repeat1",
  [aux_sym_quoted_field_repeat1] = "quoted_field_repeat1",
};

static const TSSymbol ts_symbol_map[] = {
  [ts_builtin_sym_end] = ts_builtin_sym_end,
  [aux_sym_file_token1] = aux_sym_file_token1,
  [anon_sym_COMMA] = anon_sym_COMMA,
  [anon_sym_DQUOTE] = anon_sym_DQUOTE,
  [aux_sym_quoted_field_token1] = aux_sym_quoted_field_token1,
  [anon_sym_DQUOTE_DQUOTE] = anon_sym_DQUOTE_DQUOTE,
  [sym_unquoted_field] = sym_unquoted_field,
  [sym_file] = sym_file,
  [sym_row] = sym_row,
  [sym_field] = sym_field,
  [sym_quoted_field] = sym_quoted_field,
  [aux_sym_file_repeat1] = aux_sym_file_repeat1,
  [aux_sym_row_repeat1] = aux_sym_row_repeat1,
  [aux_sym_quoted_field_repeat1] = aux_sym_quoted_field_repeat1,
};

static const TSSymbolMetadata ts_symbol_metadata[] = {
  [ts_builtin_sym_end] = {
    .visible = false,
    .named = true,
  },
  [aux_sym_file_token1] = {
    .visible = false,
    .named = false,
  },
  [anon_sym_COMMA] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_DQUOTE] = {
    .visible = true,
    .named = false,
  },
  [aux_sym_quoted_field_token1] = {
    .visible = false,
    .named = false,
  },
  [anon_sym_DQUOTE_DQUOTE] = {
    .visible = true,
    .named = false,
  },
  [sym_unquoted_field] = {
    .visible = true,
    .named = true,
  },
  [sym_file] = {
    .visible = true,
    .named = true,
  },
  [sym_row] = {
    .visible = true,
    .named = true,
  },
  [sym_field] = {
    .visible = true,
    .named = true,
  },
  [sym_quoted_field] = {
    .visible = true,
    .named = true,
  },
  [aux_sym_file_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_row_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_quoted_field_repeat1] = {
    .visible = false,
    .named = false,
  },
};

static const TSSymbol ts_alias_sequences[PRODUCTION_ID_COUNT][MAX_ALIAS_SEQUENCE_LENGTH] = {
  [0] = {0},
};

static const uint16_t ts_non_terminal_alias_map[] = {
  0,
};

static const TSStateId ts_primary_state_ids[STATE_COUNT] = {
  [0] = 0,
  [1] = 1,
  [2] = 2,
  [3] = 3,
  [4] = 4,
  [5] = 5,
  [6] = 6,
  [7] = 7,
  [8] = 8,
  [9] = 9,
  [10] = 10,
  [11] = 11,
  [12] = 12,
  [13] = 13,
  [14] = 14,
  [15] = 15,
  [16] = 16,
  [17] = 17,
  [18] = 18,
  [19] = 19,
};

static bool ts_lex(TSLexer *lexer, TSStateId state) {
  START_LEXER();
  eof = lexer->eof(lexer);
  switch (state) {
    case 0:
      ACCEPT_TOKEN(sym_unquoted_field);
      if (eof) ADVANCE(4);
      if (lookahead == '\n') ADVANCE(5);
      if (lookahead == '\r') ADVANCE(10);
      if (lookahead == '"') ADVANCE(8);
      if (lookahead == ',') ADVANCE(6);
      if (lookahead != 0) ADVANCE(11);
      END_STATE();
    case 1:
      if (lookahead == '\n') ADVANCE(5);
      END_STATE();
    case 2:
      if (lookahead == '"') ADVANCE(8);
      if (lookahead != 0) ADVANCE(9);
      END_STATE();
    case 3:
      if (eof) ADVANCE(4);
      if (lookahead == '\n') ADVANCE(5);
      if (lookahead == '\r') ADVANCE(1);
      if (lookahead == ',') ADVANCE(6);
      END_STATE();
    case 4:
      ACCEPT_TOKEN(ts_builtin_sym_end);
      END_STATE();
    case 5:
      ACCEPT_TOKEN(aux_sym_file_token1);
      END_STATE();
    case 6:
      ACCEPT_TOKEN(anon_sym_COMMA);
      END_STATE();
    case 7:
      ACCEPT_TOKEN(anon_sym_DQUOTE);
      END_STATE();
    case 8:
      ACCEPT_TOKEN(anon_sym_DQUOTE);
      if (lookahead == '"') ADVANCE(12);
      END_STATE();
    case 9:
      ACCEPT_TOKEN(aux_sym_quoted_field_token1);
      END_STATE();
    case 10:
      ACCEPT_TOKEN(aux_sym_quoted_field_token1);
      if (lookahead == '\n') ADVANCE(5);
      END_STATE();
    case 11:
      ACCEPT_TOKEN(aux_sym_quoted_field_token1);
      if (lookahead != 0 &&
          lookahead != '\n' &&
          lookahead != '\r' &&
          lookahead != '"' &&
          lookahead != ',') ADVANCE(14);
      END_STATE();
    case 12:
      ACCEPT_TOKEN(anon_sym_DQUOTE_DQUOTE);
      END_STATE();
    case 13:
      ACCEPT_TOKEN(sym_unquoted_field);
      if (lookahead == '"') ADVANCE(7);
      if (lookahead != 0 &&
          lookahead != '\n' &&
          lookahead != '\r' &&
          lookahead != ',') ADVANCE(14);
      END_STATE();
    case 14:
      ACCEPT_TOKEN(sym_unquoted_field);
      if (lookahead != 0 &&
          lookahead != '\n' &&
          lookahead != '\r' &&
          lookahead != '"' &&
          lookahead != ',') ADVANCE(14);
      END_STATE();
    case 15:
      ACCEPT_TOKEN(sym_unquoted_field);
      if (eof) ADVANCE(4);
      if (lookahead == '\n') ADVANCE(5);
      if (lookahead == '\r') ADVANCE(1);
      if (lookahead == '"') ADVANCE(7);
      if (lookahead != 0 &&
          lookahead != ',') ADVANCE(14);
      END_STATE();
    default:
      return false;
  }
}

static const TSLexMode ts_lex_modes[STATE_COUNT] = {
  [0] = {.lex_state = 0},
  [1] = {.lex_state = 15},
  [2] = {.lex_state = 15},
  [3] = {.lex_state = 2},
  [4] = {.lex_state = 3},
  [5] = {.lex_state = 2},
  [6] = {.lex_state = 13},
  [7] = {.lex_state = 3},
  [8] = {.lex_state = 2},
  [9] = {.lex_state = 3},
  [10] = {.lex_state = 3},
  [11] = {.lex_state = 15},
  [12] = {.lex_state = 15},
  [13] = {.lex_state = 3},
  [14] = {.lex_state = 15},
  [15] = {.lex_state = 15},
  [16] = {.lex_state = 3},
  [17] = {.lex_state = 3},
  [18] = {.lex_state = 15},
  [19] = {.lex_state = 0},
};

static const uint16_t ts_parse_table[LARGE_STATE_COUNT][SYMBOL_COUNT] = {
  [0] = {
    [ts_builtin_sym_end] = ACTIONS(1),
    [aux_sym_file_token1] = ACTIONS(1),
    [anon_sym_COMMA] = ACTIONS(1),
    [anon_sym_DQUOTE] = ACTIONS(1),
    [aux_sym_quoted_field_token1] = ACTIONS(1),
    [anon_sym_DQUOTE_DQUOTE] = ACTIONS(1),
    [sym_unquoted_field] = ACTIONS(1),
  },
  [1] = {
    [sym_file] = STATE(19),
    [sym_row] = STATE(11),
    [sym_field] = STATE(4),
    [sym_quoted_field] = STATE(10),
    [aux_sym_file_repeat1] = STATE(12),
    [ts_builtin_sym_end] = ACTIONS(3),
    [aux_sym_file_token1] = ACTIONS(5),
    [anon_sym_DQUOTE] = ACTIONS(7),
    [sym_unquoted_field] = ACTIONS(9),
  },
};

static const uint16_t ts_small_parse_table[] = {
  [0] = 6,
    ACTIONS(7), 1,
      anon_sym_DQUOTE,
    ACTIONS(9), 1,
      sym_unquoted_field,
    STATE(4), 1,
      sym_field,
    STATE(10), 1,
      sym_quoted_field,
    STATE(18), 1,
      sym_row,
    ACTIONS(11), 2,
      ts_builtin_sym_end,
      aux_sym_file_token1,
  [20] = 3,
    ACTIONS(13), 1,
      anon_sym_DQUOTE,
    STATE(5), 1,
      aux_sym_quoted_field_repeat1,
    ACTIONS(15), 2,
      aux_sym_quoted_field_token1,
      anon_sym_DQUOTE_DQUOTE,
  [31] = 3,
    ACTIONS(19), 1,
      anon_sym_COMMA,
    STATE(7), 1,
      aux_sym_row_repeat1,
    ACTIONS(17), 2,
      ts_builtin_sym_end,
      aux_sym_file_token1,
  [42] = 3,
    ACTIONS(21), 1,
      anon_sym_DQUOTE,
    STATE(8), 1,
      aux_sym_quoted_field_repeat1,
    ACTIONS(23), 2,
      aux_sym_quoted_field_token1,
      anon_sym_DQUOTE_DQUOTE,
  [53] = 4,
    ACTIONS(7), 1,
      anon_sym_DQUOTE,
    ACTIONS(9), 1,
      sym_unquoted_field,
    STATE(10), 1,
      sym_quoted_field,
    STATE(17), 1,
      sym_field,
  [66] = 3,
    ACTIONS(19), 1,
      anon_sym_COMMA,
    STATE(9), 1,
      aux_sym_row_repeat1,
    ACTIONS(25), 2,
      ts_builtin_sym_end,
      aux_sym_file_token1,
  [77] = 3,
    ACTIONS(27), 1,
      anon_sym_DQUOTE,
    STATE(8), 1,
      aux_sym_quoted_field_repeat1,
    ACTIONS(29), 2,
      aux_sym_quoted_field_token1,
      anon_sym_DQUOTE_DQUOTE,
  [88] = 3,
    ACTIONS(34), 1,
      anon_sym_COMMA,
    STATE(9), 1,
      aux_sym_row_repeat1,
    ACTIONS(32), 2,
      ts_builtin_sym_end,
      aux_sym_file_token1,
  [99] = 1,
    ACTIONS(37), 3,
      ts_builtin_sym_end,
      aux_sym_file_token1,
      anon_sym_COMMA,
  [105] = 3,
    ACTIONS(5), 1,
      aux_sym_file_token1,
    ACTIONS(39), 1,
      ts_builtin_sym_end,
    STATE(14), 1,
      aux_sym_file_repeat1,
  [115] = 3,
    ACTIONS(5), 1,
      aux_sym_file_token1,
    ACTIONS(39), 1,
      ts_builtin_sym_end,
    STATE(15), 1,
      aux_sym_file_repeat1,
  [125] = 1,
    ACTIONS(41), 3,
      ts_builtin_sym_end,
      aux_sym_file_token1,
      anon_sym_COMMA,
  [131] = 3,
    ACTIONS(5), 1,
      aux_sym_file_token1,
    ACTIONS(43), 1,
      ts_builtin_sym_end,
    STATE(15), 1,
      aux_sym_file_repeat1,
  [141] = 3,
    ACTIONS(45), 1,
      ts_builtin_sym_end,
    ACTIONS(47), 1,
      aux_sym_file_token1,
    STATE(15), 1,
      aux_sym_file_repeat1,
  [151] = 1,
    ACTIONS(50), 3,
      ts_builtin_sym_end,
      aux_sym_file_token1,
      anon_sym_COMMA,
  [157] = 1,
    ACTIONS(32), 3,
      ts_builtin_sym_end,
      aux_sym_file_token1,
      anon_sym_COMMA,
  [163] = 1,
    ACTIONS(45), 2,
      ts_builtin_sym_end,
      aux_sym_file_token1,
  [168] = 1,
    ACTIONS(52), 1,
      ts_builtin_sym_end,
};

static const uint32_t ts_small_parse_table_map[] = {
  [SMALL_STATE(2)] = 0,
  [SMALL_STATE(3)] = 20,
  [SMALL_STATE(4)] = 31,
  [SMALL_STATE(5)] = 42,
  [SMALL_STATE(6)] = 53,
  [SMALL_STATE(7)] = 66,
  [SMALL_STATE(8)] = 77,
  [SMALL_STATE(9)] = 88,
  [SMALL_STATE(10)] = 99,
  [SMALL_STATE(11)] = 105,
  [SMALL_STATE(12)] = 115,
  [SMALL_STATE(13)] = 125,
  [SMALL_STATE(14)] = 131,
  [SMALL_STATE(15)] = 141,
  [SMALL_STATE(16)] = 151,
  [SMALL_STATE(17)] = 157,
  [SMALL_STATE(18)] = 163,
  [SMALL_STATE(19)] = 168,
};

static const TSParseActionEntry ts_parse_actions[] = {
  [0] = {.entry = {.count = 0, .reusable = false}},
  [1] = {.entry = {.count = 1, .reusable = false}}, RECOVER(),
  [3] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_file, 0, 0, 0),
  [5] = {.entry = {.count = 1, .reusable = true}}, SHIFT(2),
  [7] = {.entry = {.count = 1, .reusable = true}}, SHIFT(3),
  [9] = {.entry = {.count = 1, .reusable = false}}, SHIFT(10),
  [11] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_file_repeat1, 1, 0, 0),
  [13] = {.entry = {.count = 1, .reusable = false}}, SHIFT(13),
  [15] = {.entry = {.count = 1, .reusable = true}}, SHIFT(5),
  [17] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_row, 1, 0, 0),
  [19] = {.entry = {.count = 1, .reusable = true}}, SHIFT(6),
  [21] = {.entry = {.count = 1, .reusable = false}}, SHIFT(16),
  [23] = {.entry = {.count = 1, .reusable = true}}, SHIFT(8),
  [25] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_row, 2, 0, 0),
  [27] = {.entry = {.count = 1, .reusable = false}}, REDUCE(aux_sym_quoted_field_repeat1, 2, 0, 0),
  [29] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_quoted_field_repeat1, 2, 0, 0), SHIFT_REPEAT(8),
  [32] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_row_repeat1, 2, 0, 0),
  [34] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_row_repeat1, 2, 0, 0), SHIFT_REPEAT(6),
  [37] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_field, 1, 0, 0),
  [39] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_file, 1, 0, 0),
  [41] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_quoted_field, 2, 0, 0),
  [43] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_file, 2, 0, 0),
  [45] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_file_repeat1, 2, 0, 0),
  [47] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_file_repeat1, 2, 0, 0), SHIFT_REPEAT(2),
  [50] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_quoted_field, 3, 0, 0),
  [52] = {.entry = {.count = 1, .reusable = true}},  ACCEPT_INPUT(),
};

#ifdef __cplusplus
extern "C" {
#endif
#ifdef TREE_SITTER_HIDE_SYMBOLS
#define TS_PUBLIC
#elif defined(_WIN32)
#define TS_PUBLIC __declspec(dllexport)
#else
#define TS_PUBLIC __attribute__((visibility("default")))
#endif

TS_PUBLIC const TSLanguage *tree_sitter_csv(void) {
  static const TSLanguage language = {
    .version = LANGUAGE_VERSION,
    .symbol_count = SYMBOL_COUNT,
    .alias_count = ALIAS_COUNT,
    .token_count = TOKEN_COUNT,
    .external_token_count = EXTERNAL_TOKEN_COUNT,
    .state_count = STATE_COUNT,
    .large_state_count = LARGE_STATE_COUNT,
    .production_id_count = PRODUCTION_ID_COUNT,
    .field_count = FIELD_COUNT,
    .max_alias_sequence_length = MAX_ALIAS_SEQUENCE_LENGTH,
    .parse_table = &ts_parse_table[0][0],
    .small_parse_table = ts_small_parse_table,
    .small_parse_table_map = ts_small_parse_table_map,
    .parse_actions = ts_parse_actions,
    .symbol_names = ts_symbol_names,
    .symbol_metadata = ts_symbol_metadata,
    .public_symbol_map = ts_symbol_map,
    .alias_map = ts_non_terminal_alias_map,
    .alias_sequences = &ts_alias_sequences[0][0],
    .lex_modes = ts_lex_modes,
    .lex_fn = ts_lex,
    .primary_state_ids = ts_primary_state_ids,
  };
  return &language;
}
#ifdef __cplusplus
}
#endif
