#!/usr/bin/env bash
set -euo pipefail

make >/dev/null

echo "Operations for: 3 2 1"
./push_swap 3 2 1

echo "Operations for quoted input: 5 1 4 2 3"
./push_swap "5 1 4 2 3"

echo "Invalid input example:"
./push_swap 1 2 2 2>/tmp/push_swap_error.txt || true
cat /tmp/push_swap_error.txt
rm -f /tmp/push_swap_error.txt
