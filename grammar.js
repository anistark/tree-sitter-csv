module.exports = grammar({
  name: 'csv',

  extras: $ => [],

  rules: {
    file: $ => seq(
      optional($.row),
      repeat(seq(/\r?\n/, optional($.row))),
    ),

    row: $ => seq(
      $.field,
      repeat(seq(',', $.field)),
    ),

    field: $ => choice(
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
