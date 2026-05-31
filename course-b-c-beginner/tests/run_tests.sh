#!/usr/bin/env bash
set -euo pipefail

S1="${1}"
S2="${2}"
S3="${3}"
S4="${4}"

fail() {
  echo "[FAIL] $1"
  exit 1
}

pass() {
  echo "[PASS] $1"
}

out1="$(${S1})"
expected1=$'0\n255\n1023'
[[ "${out1}" == "${expected1}" ]] || fail "step1_basics.c output mismatch"
pass "step1_basics.c"

out2="$(${S2})"
expected2=$'0:25\n-1'
[[ "${out2}" == "${expected2}" ]] || fail "step2_pointer.c output mismatch"
pass "step2_pointer.c"

out3="$(${S3})"
expected3=$'2\n1\n3\n1'
[[ "${out3}" == "${expected3}" ]] || fail "step3_state_machine.c output mismatch"
pass "step3_state_machine.c"

out4="$(${S4})"
expected4=$'0:80\n-1\n-1'
[[ "${out4}" == "${expected4}" ]] || fail "step4_secure_input.c output mismatch"
pass "step4_secure_input.c"

echo "All tests passed."
