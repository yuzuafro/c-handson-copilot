CC ?= gcc
CFLAGS ?= -std=c11 -Wall -Wextra -Werror -pedantic
BUILD_DIR := build

TASK1 := $(BUILD_DIR)/task1
TASK2 := $(BUILD_DIR)/task2
TASK3 := $(BUILD_DIR)/task3

.PHONY: help clean test

help:
	@echo "Available targets:"
	@echo "  make test   - Build and run all tests"
	@echo "  make clean  - Remove build outputs"

test: $(TASK1) $(TASK2) $(TASK3)
	@bash tests/run_tests.sh "$(TASK1)" "$(TASK2)" "$(TASK3)"

$(BUILD_DIR):
	@mkdir -p $(BUILD_DIR)

$(TASK1): src/task1_logic.c | $(BUILD_DIR)
	$(CC) $(CFLAGS) $< -o $@

$(TASK2): src/task2_buffer.c | $(BUILD_DIR)
	$(CC) $(CFLAGS) $< -o $@

$(TASK3): src/task3_portability.c | $(BUILD_DIR)
	$(CC) $(CFLAGS) $< -o $@

clean:
	@rm -rf $(BUILD_DIR)
