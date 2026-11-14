#!/usr/bin/env bash
set -euo pipefail

cd "$(dirname "$0")/.."
build_dir=$(mktemp -d)
trap 'rm -rf -- "$build_dir"' EXIT

git ls-files -z -- '*.c' > "$build_dir/sources"
count=0
while IFS= read -r -d '' source; do
  printf 'Derleniyor: %s\n' "$source"
  "${CC:-cc}" -std=c11 -Wall -Wextra -Wpedantic -Werror "./$source" -o "$build_dir/example.bin" -lm
  count=$((count + 1))
done < "$build_dir/sources"

if (( count == 0 )); then
  echo 'Git tarafından izlenen kaynak dosyası bulunamadı.' >&2
  exit 1
fi

printf '%d kaynak doğrulandı.\n' "$count"
