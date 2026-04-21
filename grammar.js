module.exports = grammar({
  name: 'csv',

  extras: $ => [],

  rules: {
    file: $ => seq(
      optional($.row),
      repeat(seq(/\r?\n/, optional($.row))),
    ),

    row: $ => {
      let tail = repeat(seq(',', $.field_overflow));
      const rest = [$.field_10, $.field_9, $.field_8, $.field_7, $.field_6, $.field_5, $.field_4, $.field_3, $.field_2];
      for (const r of rest) {
        tail = optional(seq(',', r, tail));
      }
      return seq($.field_1, tail);
    },

    field_1: $ => $._field,
    field_2: $ => $._field,
    field_3: $ => $._field,
    field_4: $ => $._field,
    field_5: $ => $._field,
    field_6: $ => $._field,
    field_7: $ => $._field,
    field_8: $ => $._field,
    field_9: $ => $._field,
    field_10: $ => $._field,
    field_overflow: $ => $._field,

    _field: $ => choice(
      $.quoted_field,
      $.unquoted_field,
    ),

    quoted_field: $ => seq(
      '"',
      repeat(choice(/[^"]/, '""')),
      '"',
    ),

    unquoted_field: $ => /[^,\r\n"]*/,
  },
});
