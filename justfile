set shell := ["bash", "-cu"]

default:
    @just --list

generate:
    tree-sitter generate

test:
    tree-sitter test

# Sync version across Cargo.toml, package.json, pyproject.toml. Usage: just sync-version 0.1.0
sync-version VERSION:
    sed -i.bak -E 's/^version = ".*"/version = "{{VERSION}}"/' Cargo.toml pyproject.toml
    rm -f Cargo.toml.bak pyproject.toml.bak
    npm version {{VERSION}} --no-git-tag-version --allow-same-version

# Sync versions, tag, and push. Usage: just publish 0.1.0
publish VERSION:
    @test -z "$(git status --porcelain)" || (echo "working tree dirty — commit first" && exit 1)
    just sync-version {{VERSION}}
    git commit -am "Bump to v{{VERSION}}"
    git tag -a v{{VERSION}} -m "tree-sitter-csv v{{VERSION}}"
    git push origin main
    git push origin v{{VERSION}}
