#!/usr/bin/env bash
set -e

if [ -z "$1" ]; then
  echo "Usage: $0 <file.cpp> [input_file]"
  exit 1
fi

SRC="$1"
INPUT="${2:-$HOME/personal/dsa/input.txt}"
OUT="/tmp/dsa_out"

g++ -std=c++20 -O2 -Wall -Wextra -Wshadow -fsanitize=address,undefined "$SRC" -o "$OUT"

if [ -f "$INPUT" ]; then
  "$OUT" <"$INPUT"
else
  echo "[!] Input file not found: $INPUT (running interactively)"
  "$OUT"
fi
