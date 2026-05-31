#!/usr/bin/env bash
set -euo pipefail

TASK1="${1}"
TASK2="${2}"
TASK3="${3}"

fail() {
  echo "[FAIL] $1"
  exit 1
}

pass() {
  echo "[PASS] $1"
}

out1="$(${TASK1})"
expected1=$'1\n0\n0'
[[ "${out1}" == "${expected1}" ]] || fail "task1_logic.c output mismatch"
pass "task1_logic.c"

out2="$(${TASK2})"
expected2=$'0:SET\n-1:TOO-LON'
[[ "${out2}" == "${expected2}" ]] || fail "task2_buffer.c output mismatch"
pass "task2_buffer.c"

out3="$(${TASK3})"
expected3=$'0:200000\n-1'
[[ "${out3}" == "${expected3}" ]] || fail "task3_portability.c output mismatch"
pass "task3_portability.c"

echo "All tests passed."
