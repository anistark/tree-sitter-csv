#include "tree_sitter/parser.h"

#if defined(__GNUC__) || defined(__clang__)
#pragma GCC diagnostic ignored "-Wmissing-field-initializers"
#endif

#define LANGUAGE_VERSION 14
#define STATE_COUNT 48
#define LARGE_STATE_COUNT 2
#define SYMBOL_COUNT 25
#define ALIAS_COUNT 0
#define TOKEN_COUNT 7
#define EXTERNAL_TOKEN_COUNT 0
#define FIELD_COUNT 0
#define MAX_ALIAS_SEQUENCE_LENGTH 20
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
  sym_field_1 = 9,
  sym_field_2 = 10,
  sym_field_3 = 11,
  sym_field_4 = 12,
  sym_field_5 = 13,
  sym_field_6 = 14,
  sym_field_7 = 15,
  sym_field_8 = 16,
  sym_field_9 = 17,
  sym_field_10 = 18,
  sym_field_overflow = 19,
  sym__field = 20,
  sym_quoted_field = 21,
  aux_sym_file_repeat1 = 22,
  aux_sym_row_repeat1 = 23,
  aux_sym_quoted_field_repeat1 = 24,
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
  [sym_field_1] = "field_1",
  [sym_field_2] = "field_2",
  [sym_field_3] = "field_3",
  [sym_field_4] = "field_4",
  [sym_field_5] = "field_5",
  [sym_field_6] = "field_6",
  [sym_field_7] = "field_7",
  [sym_field_8] = "field_8",
  [sym_field_9] = "field_9",
  [sym_field_10] = "field_10",
  [sym_field_overflow] = "field_overflow",
  [sym__field] = "_field",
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
  [sym_field_1] = sym_field_1,
  [sym_field_2] = sym_field_2,
  [sym_field_3] = sym_field_3,
  [sym_field_4] = sym_field_4,
  [sym_field_5] = sym_field_5,
  [sym_field_6] = sym_field_6,
  [sym_field_7] = sym_field_7,
  [sym_field_8] = sym_field_8,
  [sym_field_9] = sym_field_9,
  [sym_field_10] = sym_field_10,
  [sym_field_overflow] = sym_field_overflow,
  [sym__field] = sym__field,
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
  [sym_field_1] = {
    .visible = true,
    .named = true,
  },
  [sym_field_2] = {
    .visible = true,
    .named = true,
  },
  [sym_field_3] = {
    .visible = true,
    .named = true,
  },
  [sym_field_4] = {
    .visible = true,
    .named = true,
  },
  [sym_field_5] = {
    .visible = true,
    .named = true,
  },
  [sym_field_6] = {
    .visible = true,
    .named = true,
  },
  [sym_field_7] = {
    .visible = true,
    .named = true,
  },
  [sym_field_8] = {
    .visible = true,
    .named = true,
  },
  [sym_field_9] = {
    .visible = true,
    .named = true,
  },
  [sym_field_10] = {
    .visible = true,
    .named = true,
  },
  [sym_field_overflow] = {
    .visible = true,
    .named = true,
  },
  [sym__field] = {
    .visible = false,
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
  [20] = 20,
  [21] = 21,
  [22] = 22,
  [23] = 23,
  [24] = 24,
  [25] = 25,
  [26] = 26,
  [27] = 27,
  [28] = 28,
  [29] = 29,
  [30] = 30,
  [31] = 31,
  [32] = 32,
  [33] = 33,
  [34] = 34,
  [35] = 35,
  [36] = 36,
  [37] = 37,
  [38] = 38,
  [39] = 39,
  [40] = 40,
  [41] = 41,
  [42] = 42,
  [43] = 43,
  [44] = 44,
  [45] = 45,
  [46] = 46,
  [47] = 47,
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
  [3] = {.lex_state = 13},
  [4] = {.lex_state = 13},
  [5] = {.lex_state = 13},
  [6] = {.lex_state = 13},
  [7] = {.lex_state = 13},
  [8] = {.lex_state = 13},
  [9] = {.lex_state = 13},
  [10] = {.lex_state = 13},
  [11] = {.lex_state = 13},
  [12] = {.lex_state = 13},
  [13] = {.lex_state = 2},
  [14] = {.lex_state = 3},
  [15] = {.lex_state = 3},
  [16] = {.lex_state = 3},
  [17] = {.lex_state = 2},
  [18] = {.lex_state = 2},
  [19] = {.lex_state = 3},
  [20] = {.lex_state = 15},
  [21] = {.lex_state = 3},
  [22] = {.lex_state = 3},
  [23] = {.lex_state = 3},
  [24] = {.lex_state = 3},
  [25] = {.lex_state = 3},
  [26] = {.lex_state = 3},
  [27] = {.lex_state = 3},
  [28] = {.lex_state = 15},
  [29] = {.lex_state = 3},
  [30] = {.lex_state = 3},
  [31] = {.lex_state = 15},
  [32] = {.lex_state = 3},
  [33] = {.lex_state = 3},
  [34] = {.lex_state = 3},
  [35] = {.lex_state = 3},
  [36] = {.lex_state = 3},
  [37] = {.lex_state = 3},
  [38] = {.lex_state = 3},
  [39] = {.lex_state = 3},
  [40] = {.lex_state = 3},
  [41] = {.lex_state = 15},
  [42] = {.lex_state = 3},
  [43] = {.lex_state = 3},
  [44] = {.lex_state = 3},
  [45] = {.lex_state = 3},
  [46] = {.lex_state = 15},
  [47] = {.lex_state = 0},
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
    [sym_file] = STATE(47),
    [sym_row] = STATE(28),
    [sym_field_1] = STATE(44),
    [sym__field] = STATE(43),
    [sym_quoted_field] = STATE(43),
    [aux_sym_file_repeat1] = STATE(41),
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
    STATE(44), 1,
      sym_field_1,
    STATE(46), 1,
      sym_row,
    ACTIONS(11), 2,
      ts_builtin_sym_end,
      aux_sym_file_token1,
    STATE(43), 2,
      sym__field,
      sym_quoted_field,
  [21] = 4,
    ACTIONS(7), 1,
      anon_sym_DQUOTE,
    ACTIONS(13), 1,
      sym_unquoted_field,
    STATE(23), 1,
      sym_field_3,
    STATE(24), 2,
      sym__field,
      sym_quoted_field,
  [35] = 4,
    ACTIONS(7), 1,
      anon_sym_DQUOTE,
    ACTIONS(15), 1,
      sym_unquoted_field,
    STATE(45), 1,
      sym_field_overflow,
    STATE(40), 2,
      sym__field,
      sym_quoted_field,
  [49] = 4,
    ACTIONS(7), 1,
      anon_sym_DQUOTE,
    ACTIONS(17), 1,
      sym_unquoted_field,
    STATE(16), 1,
      sym_field_10,
    STATE(42), 2,
      sym__field,
      sym_quoted_field,
  [63] = 4,
    ACTIONS(7), 1,
      anon_sym_DQUOTE,
    ACTIONS(19), 1,
      sym_unquoted_field,
    STATE(38), 1,
      sym_field_9,
    STATE(39), 2,
      sym__field,
      sym_quoted_field,
  [77] = 4,
    ACTIONS(7), 1,
      anon_sym_DQUOTE,
    ACTIONS(21), 1,
      sym_unquoted_field,
    STATE(35), 1,
      sym_field_8,
    STATE(36), 2,
      sym__field,
      sym_quoted_field,
  [91] = 4,
    ACTIONS(7), 1,
      anon_sym_DQUOTE,
    ACTIONS(23), 1,
      sym_unquoted_field,
    STATE(32), 1,
      sym_field_7,
    STATE(33), 2,
      sym__field,
      sym_quoted_field,
  [105] = 4,
    ACTIONS(7), 1,
      anon_sym_DQUOTE,
    ACTIONS(25), 1,
      sym_unquoted_field,
    STATE(21), 1,
      sym_field_2,
    STATE(22), 2,
      sym__field,
      sym_quoted_field,
  [119] = 4,
    ACTIONS(7), 1,
      anon_sym_DQUOTE,
    ACTIONS(27), 1,
      sym_unquoted_field,
    STATE(29), 1,
      sym_field_6,
    STATE(30), 2,
      sym__field,
      sym_quoted_field,
  [133] = 4,
    ACTIONS(7), 1,
      anon_sym_DQUOTE,
    ACTIONS(29), 1,
      sym_unquoted_field,
    STATE(26), 1,
      sym_field_5,
    STATE(27), 2,
      sym__field,
      sym_quoted_field,
  [147] = 4,
    ACTIONS(7), 1,
      anon_sym_DQUOTE,
    ACTIONS(31), 1,
      sym_unquoted_field,
    STATE(25), 1,
      sym_field_4,
    STATE(19), 2,
      sym__field,
      sym_quoted_field,
  [161] = 3,
    ACTIONS(33), 1,
      anon_sym_DQUOTE,
    STATE(17), 1,
      aux_sym_quoted_field_repeat1,
    ACTIONS(35), 2,
      aux_sym_quoted_field_token1,
      anon_sym_DQUOTE_DQUOTE,
  [172] = 3,
    ACTIONS(39), 1,
      anon_sym_COMMA,
    STATE(14), 1,
      aux_sym_row_repeat1,
    ACTIONS(37), 2,
      ts_builtin_sym_end,
      aux_sym_file_token1,
  [183] = 3,
    ACTIONS(44), 1,
      anon_sym_COMMA,
    STATE(14), 1,
      aux_sym_row_repeat1,
    ACTIONS(42), 2,
      ts_builtin_sym_end,
      aux_sym_file_token1,
  [194] = 3,
    ACTIONS(44), 1,
      anon_sym_COMMA,
    STATE(15), 1,
      aux_sym_row_repeat1,
    ACTIONS(46), 2,
      ts_builtin_sym_end,
      aux_sym_file_token1,
  [205] = 3,
    ACTIONS(48), 1,
      anon_sym_DQUOTE,
    STATE(18), 1,
      aux_sym_quoted_field_repeat1,
    ACTIONS(50), 2,
      aux_sym_quoted_field_token1,
      anon_sym_DQUOTE_DQUOTE,
  [216] = 3,
    ACTIONS(52), 1,
      anon_sym_DQUOTE,
    STATE(18), 1,
      aux_sym_quoted_field_repeat1,
    ACTIONS(54), 2,
      aux_sym_quoted_field_token1,
      anon_sym_DQUOTE_DQUOTE,
  [227] = 1,
    ACTIONS(57), 3,
      ts_builtin_sym_end,
      aux_sym_file_token1,
      anon_sym_COMMA,
  [233] = 3,
    ACTIONS(5), 1,
      aux_sym_file_token1,
    ACTIONS(59), 1,
      ts_builtin_sym_end,
    STATE(31), 1,
      aux_sym_file_repeat1,
  [243] = 2,
    ACTIONS(63), 1,
      anon_sym_COMMA,
    ACTIONS(61), 2,
      ts_builtin_sym_end,
      aux_sym_file_token1,
  [251] = 1,
    ACTIONS(65), 3,
      ts_builtin_sym_end,
      aux_sym_file_token1,
      anon_sym_COMMA,
  [257] = 2,
    ACTIONS(69), 1,
      anon_sym_COMMA,
    ACTIONS(67), 2,
      ts_builtin_sym_end,
      aux_sym_file_token1,
  [265] = 1,
    ACTIONS(71), 3,
      ts_builtin_sym_end,
      aux_sym_file_token1,
      anon_sym_COMMA,
  [271] = 2,
    ACTIONS(75), 1,
      anon_sym_COMMA,
    ACTIONS(73), 2,
      ts_builtin_sym_end,
      aux_sym_file_token1,
  [279] = 2,
    ACTIONS(79), 1,
      anon_sym_COMMA,
    ACTIONS(77), 2,
      ts_builtin_sym_end,
      aux_sym_file_token1,
  [287] = 1,
    ACTIONS(81), 3,
      ts_builtin_sym_end,
      aux_sym_file_token1,
      anon_sym_COMMA,
  [293] = 3,
    ACTIONS(5), 1,
      aux_sym_file_token1,
    ACTIONS(83), 1,
      ts_builtin_sym_end,
    STATE(20), 1,
      aux_sym_file_repeat1,
  [303] = 2,
    ACTIONS(87), 1,
      anon_sym_COMMA,
    ACTIONS(85), 2,
      ts_builtin_sym_end,
      aux_sym_file_token1,
  [311] = 1,
    ACTIONS(89), 3,
      ts_builtin_sym_end,
      aux_sym_file_token1,
      anon_sym_COMMA,
  [317] = 3,
    ACTIONS(91), 1,
      ts_builtin_sym_end,
    ACTIONS(93), 1,
      aux_sym_file_token1,
    STATE(31), 1,
      aux_sym_file_repeat1,
  [327] = 2,
    ACTIONS(98), 1,
      anon_sym_COMMA,
    ACTIONS(96), 2,
      ts_builtin_sym_end,
      aux_sym_file_token1,
  [335] = 1,
    ACTIONS(100), 3,
      ts_builtin_sym_end,
      aux_sym_file_token1,
      anon_sym_COMMA,
  [341] = 1,
    ACTIONS(102), 3,
      ts_builtin_sym_end,
      aux_sym_file_token1,
      anon_sym_COMMA,
  [347] = 2,
    ACTIONS(106), 1,
      anon_sym_COMMA,
    ACTIONS(104), 2,
      ts_builtin_sym_end,
      aux_sym_file_token1,
  [355] = 1,
    ACTIONS(108), 3,
      ts_builtin_sym_end,
      aux_sym_file_token1,
      anon_sym_COMMA,
  [361] = 1,
    ACTIONS(110), 3,
      ts_builtin_sym_end,
      aux_sym_file_token1,
      anon_sym_COMMA,
  [367] = 2,
    ACTIONS(114), 1,
      anon_sym_COMMA,
    ACTIONS(112), 2,
      ts_builtin_sym_end,
      aux_sym_file_token1,
  [375] = 1,
    ACTIONS(116), 3,
      ts_builtin_sym_end,
      aux_sym_file_token1,
      anon_sym_COMMA,
  [381] = 1,
    ACTIONS(118), 3,
      ts_builtin_sym_end,
      aux_sym_file_token1,
      anon_sym_COMMA,
  [387] = 3,
    ACTIONS(5), 1,
      aux_sym_file_token1,
    ACTIONS(83), 1,
      ts_builtin_sym_end,
    STATE(31), 1,
      aux_sym_file_repeat1,
  [397] = 1,
    ACTIONS(120), 3,
      ts_builtin_sym_end,
      aux_sym_file_token1,
      anon_sym_COMMA,
  [403] = 1,
    ACTIONS(122), 3,
      ts_builtin_sym_end,
      aux_sym_file_token1,
      anon_sym_COMMA,
  [409] = 2,
    ACTIONS(126), 1,
      anon_sym_COMMA,
    ACTIONS(124), 2,
      ts_builtin_sym_end,
      aux_sym_file_token1,
  [417] = 1,
    ACTIONS(37), 3,
      ts_builtin_sym_end,
      aux_sym_file_token1,
      anon_sym_COMMA,
  [423] = 1,
    ACTIONS(91), 2,
      ts_builtin_sym_end,
      aux_sym_file_token1,
  [428] = 1,
    ACTIONS(128), 1,
      ts_builtin_sym_end,
};

static const uint32_t ts_small_parse_table_map[] = {
  [SMALL_STATE(2)] = 0,
  [SMALL_STATE(3)] = 21,
  [SMALL_STATE(4)] = 35,
  [SMALL_STATE(5)] = 49,
  [SMALL_STATE(6)] = 63,
  [SMALL_STATE(7)] = 77,
  [SMALL_STATE(8)] = 91,
  [SMALL_STATE(9)] = 105,
  [SMALL_STATE(10)] = 119,
  [SMALL_STATE(11)] = 133,
  [SMALL_STATE(12)] = 147,
  [SMALL_STATE(13)] = 161,
  [SMALL_STATE(14)] = 172,
  [SMALL_STATE(15)] = 183,
  [SMALL_STATE(16)] = 194,
  [SMALL_STATE(17)] = 205,
  [SMALL_STATE(18)] = 216,
  [SMALL_STATE(19)] = 227,
  [SMALL_STATE(20)] = 233,
  [SMALL_STATE(21)] = 243,
  [SMALL_STATE(22)] = 251,
  [SMALL_STATE(23)] = 257,
  [SMALL_STATE(24)] = 265,
  [SMALL_STATE(25)] = 271,
  [SMALL_STATE(26)] = 279,
  [SMALL_STATE(27)] = 287,
  [SMALL_STATE(28)] = 293,
  [SMALL_STATE(29)] = 303,
  [SMALL_STATE(30)] = 311,
  [SMALL_STATE(31)] = 317,
  [SMALL_STATE(32)] = 327,
  [SMALL_STATE(33)] = 335,
  [SMALL_STATE(34)] = 341,
  [SMALL_STATE(35)] = 347,
  [SMALL_STATE(36)] = 355,
  [SMALL_STATE(37)] = 361,
  [SMALL_STATE(38)] = 367,
  [SMALL_STATE(39)] = 375,
  [SMALL_STATE(40)] = 381,
  [SMALL_STATE(41)] = 387,
  [SMALL_STATE(42)] = 397,
  [SMALL_STATE(43)] = 403,
  [SMALL_STATE(44)] = 409,
  [SMALL_STATE(45)] = 417,
  [SMALL_STATE(46)] = 423,
  [SMALL_STATE(47)] = 428,
};

static const TSParseActionEntry ts_parse_actions[] = {
  [0] = {.entry = {.count = 0, .reusable = false}},
  [1] = {.entry = {.count = 1, .reusable = false}}, RECOVER(),
  [3] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_file, 0, 0, 0),
  [5] = {.entry = {.count = 1, .reusable = true}}, SHIFT(2),
  [7] = {.entry = {.count = 1, .reusable = true}}, SHIFT(13),
  [9] = {.entry = {.count = 1, .reusable = false}}, SHIFT(43),
  [11] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_file_repeat1, 1, 0, 0),
  [13] = {.entry = {.count = 1, .reusable = false}}, SHIFT(24),
  [15] = {.entry = {.count = 1, .reusable = false}}, SHIFT(40),
  [17] = {.entry = {.count = 1, .reusable = false}}, SHIFT(42),
  [19] = {.entry = {.count = 1, .reusable = false}}, SHIFT(39),
  [21] = {.entry = {.count = 1, .reusable = false}}, SHIFT(36),
  [23] = {.entry = {.count = 1, .reusable = false}}, SHIFT(33),
  [25] = {.entry = {.count = 1, .reusable = false}}, SHIFT(22),
  [27] = {.entry = {.count = 1, .reusable = false}}, SHIFT(30),
  [29] = {.entry = {.count = 1, .reusable = false}}, SHIFT(27),
  [31] = {.entry = {.count = 1, .reusable = false}}, SHIFT(19),
  [33] = {.entry = {.count = 1, .reusable = false}}, SHIFT(37),
  [35] = {.entry = {.count = 1, .reusable = true}}, SHIFT(17),
  [37] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_row_repeat1, 2, 0, 0),
  [39] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_row_repeat1, 2, 0, 0), SHIFT_REPEAT(4),
  [42] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_row, 20, 0, 0),
  [44] = {.entry = {.count = 1, .reusable = true}}, SHIFT(4),
  [46] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_row, 19, 0, 0),
  [48] = {.entry = {.count = 1, .reusable = false}}, SHIFT(34),
  [50] = {.entry = {.count = 1, .reusable = true}}, SHIFT(18),
  [52] = {.entry = {.count = 1, .reusable = false}}, REDUCE(aux_sym_quoted_field_repeat1, 2, 0, 0),
  [54] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_quoted_field_repeat1, 2, 0, 0), SHIFT_REPEAT(18),
  [57] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_field_4, 1, 0, 0),
  [59] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_file, 2, 0, 0),
  [61] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_row, 3, 0, 0),
  [63] = {.entry = {.count = 1, .reusable = true}}, SHIFT(3),
  [65] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_field_2, 1, 0, 0),
  [67] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_row, 5, 0, 0),
  [69] = {.entry = {.count = 1, .reusable = true}}, SHIFT(12),
  [71] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_field_3, 1, 0, 0),
  [73] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_row, 7, 0, 0),
  [75] = {.entry = {.count = 1, .reusable = true}}, SHIFT(11),
  [77] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_row, 9, 0, 0),
  [79] = {.entry = {.count = 1, .reusable = true}}, SHIFT(10),
  [81] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_field_5, 1, 0, 0),
  [83] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_file, 1, 0, 0),
  [85] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_row, 11, 0, 0),
  [87] = {.entry = {.count = 1, .reusable = true}}, SHIFT(8),
  [89] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_field_6, 1, 0, 0),
  [91] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_file_repeat1, 2, 0, 0),
  [93] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_file_repeat1, 2, 0, 0), SHIFT_REPEAT(2),
  [96] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_row, 13, 0, 0),
  [98] = {.entry = {.count = 1, .reusable = true}}, SHIFT(7),
  [100] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_field_7, 1, 0, 0),
  [102] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_quoted_field, 3, 0, 0),
  [104] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_row, 15, 0, 0),
  [106] = {.entry = {.count = 1, .reusable = true}}, SHIFT(6),
  [108] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_field_8, 1, 0, 0),
  [110] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_quoted_field, 2, 0, 0),
  [112] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_row, 17, 0, 0),
  [114] = {.entry = {.count = 1, .reusable = true}}, SHIFT(5),
  [116] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_field_9, 1, 0, 0),
  [118] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_field_overflow, 1, 0, 0),
  [120] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_field_10, 1, 0, 0),
  [122] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_field_1, 1, 0, 0),
  [124] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_row, 1, 0, 0),
  [126] = {.entry = {.count = 1, .reusable = true}}, SHIFT(9),
  [128] = {.entry = {.count = 1, .reusable = true}},  ACCEPT_INPUT(),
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
