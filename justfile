set shell := ["bash", "-cu"]

default:
    @just --list

generate:
    tree-sitter generate

test:
    tree-sitter test

# Tag and push a new release. Usage: just publish 0.1.0
publish VERSION:
    @test -z "$(git status --porcelain)" || (echo "working tree dirty — commit first" && exit 1)
    git tag -a v{{VERSION}} -m "tree-sitter-csv v{{VERSION}}"
    git push origin main
    git push origin v{{VERSION}}
