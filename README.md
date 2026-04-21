# tree-sitter-csv

The CSV grammar used by Blue CSV.

## Nodes

- `file` — top-level.
- `row` — one record.
- `field` — a single cell; `quoted_field` or `unquoted_field`.
- `quoted_field` — double-quoted, supports escaped quotes (`""`) and embedded newlines.
- `unquoted_field` — everything else up to the next `,`, `\r`, or `\n`.

## Build

```sh
npm install
npm run generate
npm test
```

## Known limitations in v0.1.0

**Rainbow-column highlighting is not yet wired.** Tree-sitter query patterns cannot express "the Nth child of row" without an external scanner, so the grammar currently tags every field with the same `@string` scope.

The follow-up patch on v0.1.0 will introduce an external scanner (`src/scanner.c`) that tracks column position and emits distinct node types: `field_1` through `field_10`, then `field_overflow` for column 11+. At that point `highlights.scm` can map each to a `@rainbow.N` scope.

## Extraction

This grammar lives inside the [Blue CSV repo](https://github.com/anistark/bluecsv) during early development. Before v0.1.0 ships it will either be split into its own repo (`anistark/tree-sitter-csv`) or continue as a subdirectory — Zed's grammar fetcher needs a cloneable ref, so the final shape depends on which path we take. Referenced from `extension.toml` by pinned commit either way.

## License

MIT. See the [`LICENSE`](../../LICENSE) in the repo root.
