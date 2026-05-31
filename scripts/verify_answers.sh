#!/usr/bin/env bash
set -euo pipefail

ROOT_DIR="$(cd "$(dirname "$0")/.." && pwd)"
BUILD_DIR="${ROOT_DIR}/build_answers"
CC="${CC:-gcc}"
CFLAGS="${CFLAGS:--std=c11 -Wall -Wextra -Werror -pedantic}"

mkdir -p "${BUILD_DIR}"

compile_run_check() {
  local src="$1"
  local bin="$2"
  local expected="$3"

  ${CC} ${CFLAGS} "${src}" -o "${bin}"
  local out
  out="$("${bin}")"
  [[ "${out}" == "${expected}" ]] || {
    echo "[FAIL] ${src}"
    echo "Expected:"; printf '%s\n' "${expected}"
    echo "Actual:"; printf '%s\n' "${out}"
    exit 1
  }
  echo "[PASS] ${src}"
}

compile_run_check "${ROOT_DIR}/answers/course-a/task1_logic.c" "${BUILD_DIR}/a1" $'1\n0\n0'
compile_run_check "${ROOT_DIR}/answers/course-a/task2_buffer.c" "${BUILD_DIR}/a2" $'0:SET\n-1:TOO-LON'
compile_run_check "${ROOT_DIR}/answers/course-a/task3_portability.c" "${BUILD_DIR}/a3" $'0:200000\n-1'

compile_run_check "${ROOT_DIR}/answers/course-b/step1_basics.c" "${BUILD_DIR}/b1" $'0\n255\n1023'
compile_run_check "${ROOT_DIR}/answers/course-b/step2_pointer.c" "${BUILD_DIR}/b2" $'0:25\n-1'
compile_run_check "${ROOT_DIR}/answers/course-b/step3_state_machine.c" "${BUILD_DIR}/b3" $'2\n1\n3\n1'
compile_run_check "${ROOT_DIR}/answers/course-b/step4_secure_input.c" "${BUILD_DIR}/b4" $'0:80\n-1\n-1'

echo "All answer checks passed."
