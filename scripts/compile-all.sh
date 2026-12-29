#!/usr/bin/env bash

set -euo pipefail

ROOT_DIR="$(cd "$(dirname "${BASH_SOURCE[0]}")/.." && pwd)"
BUILD_DIR="$(mktemp -d)"

trap 'rm -rf "$BUILD_DIR"' EXIT

if ! command -v g++ >/dev/null 2>&1; then
    echo "Error: GCC (g++) is not installed."
    exit 1
fi

count=0

while IFS= read -r -d '' source; do
    relative_path="${source#"$ROOT_DIR"/}"
    output_name="${relative_path//\//_}"
    output_name="${output_name%.cpp}"

    echo "Compiling: $relative_path"

    g++ -std=c++17 -Wall -Wextra -pedantic \
        "$source" \
        -o "$BUILD_DIR/$output_name"

    count=$((count + 1))
done < <(
    find "$ROOT_DIR" \
        -type f \
        -name "*.cpp" \
        -not -path "$ROOT_DIR/.git/*" \
        -print0
)

if [ "$count" -eq 0 ]; then
    echo "Error: No C++ source files found."
    exit 1
fi

echo ""
echo "Successfully compiled $count C++ files."
