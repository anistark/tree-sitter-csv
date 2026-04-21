# tree-sitter-csv

The CSV grammar used by Blue CSV.

## Nodes

- `file` — top-level.
- `row` — one record.
- `field_1` .. `field_10` — positional wrappers for the first ten cells in a row. Each wraps a `quoted_field` or `unquoted_field`. Positional nodes drive rainbow-column highlighting.
- `field_overflow` — every cell past the tenth in a row, same wrapper shape.
- `quoted_field` — double-quoted, supports escaped quotes (`""`) and embedded newlines.
- `unquoted_field` — everything else up to the next `,`, `\r`, or `\n`.

## Build

```sh
npm install
npm run generate
npm test
```

## Extraction

This grammar lives inside the [Blue CSV repo](https://github.com/anistark/bluecsv) during early development. Before v0.1.0 ships it will either be split into its own repo (`anistark/tree-sitter-csv`) or continue as a subdirectory — Zed's grammar fetcher needs a cloneable ref, so the final shape depends on which path we take. Referenced from `extension.toml` by pinned commit either way.

## License

MIT. See the [`LICENSE`](../../LICENSE) in the repo root.
