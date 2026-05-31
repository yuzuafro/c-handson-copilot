CC ?= gcc
CFLAGS ?= -std=c11 -Wall -Wextra -Werror -pedantic
BUILD_DIR := build

S1 := $(BUILD_DIR)/step1
S2 := $(BUILD_DIR)/step2
S3 := $(BUILD_DIR)/step3
S4 := $(BUILD_DIR)/step4

.PHONY: help clean test

help:
	@echo "Available targets:"
	@echo "  make test   - Build and run all tests"
	@echo "  make clean  - Remove build outputs"

test: $(S1) $(S2) $(S3) $(S4)
	@bash tests/run_tests.sh "$(S1)" "$(S2)" "$(S3)" "$(S4)"

$(BUILD_DIR):
	@mkdir -p $(BUILD_DIR)

$(S1): src/step1_basics.c | $(BUILD_DIR)
	$(CC) $(CFLAGS) $< -o $@

$(S2): src/step2_pointer.c | $(BUILD_DIR)
	$(CC) $(CFLAGS) $< -o $@

$(S3): src/step3_state_machine.c | $(BUILD_DIR)
	$(CC) $(CFLAGS) $< -o $@

$(S4): src/step4_secure_input.c | $(BUILD_DIR)
	$(CC) $(CFLAGS) $< -o $@

clean:
	@rm -rf $(BUILD_DIR)
