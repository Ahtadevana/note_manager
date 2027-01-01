CC = gcc
CFLAGS = -Wall -Wextra -Wpedantic -Werror \
		 -fsanitize=address,undefined -g
CPPFLAGS = -Iinclude
LDFLAGS = -fsanitize=address,undefined
DEPFLAGS = -MMD -MP

TARGET = app

BUILD_DIR = build/
SRC_DIR = src/

SRC = $(wildcard $(SRC_DIR)*.c)
OBJ = $(SRC:$(SRC_DIR)%.c=$(BUILD_DIR)%.o)

DEP = $(OBJ:%.o=%.d)

.PHONY: run debug clean

.DEFAULT_GOAL = $(BUILD_DIR)$(TARGET)

$(BUILD_DIR)$(TARGET): $(OBJ)
	$(CC) $(LDFLAGS) $^ -o $@

$(BUILD_DIR):
	mkdir -p $(BUILD_DIR)

$(BUILD_DIR)%.o: $(SRC_DIR)%.c | $(BUILD_DIR)
	$(CC) -c $(CFLAGS) $(CPPFLAGS) $(DEPFLAGS) $< -o $@

run: $(BUILD_DIR)$(TARGET)
	$<

debug: $(BUILD_DIR)$(TARGET)
	gdb -q -tui $<

clean:
	rm -rf $(BUILD_DIR)

-include $(DEP)
