CC = gcc
CFLAGS = -Wall -Wextra -Wpedantic -Werror \
		 -fsanitize=address,undefined -g
CPPFLAGS = -Iinclude
LDFLAGS = -fsanitize=address,undefined

TARGET = app

BUILD_DIR = build/
SRC_DIR = src/

SRC = $(wildcard $(SRC_DIR)*.c)
OBJ = $(SRC:$(SRC_DIR)%.c=$(BUILD_DIR)%.o)

.PHONY: run debug clean

$(BUILD_DIR)$(TARGET): $(OBJ)
	$(CC) $(LDFLAGS) $^ -o $@

$(BUILD_DIR):
	mkdir -p $(BUILD_DIR)

$(BUILD_DIR)%.o: $(SRC_DIR)%.c | $(BUILD_DIR)
	$(CC) -c $(CFLAGS) $(CPPFLAGS) $< -o $@

run: $(BUILD_DIR)$(TARGET)
	$<

debug: $(BUILD_DIR)$(TARGET)
	gdb -q -tui $<

clean:
	rm -rf $(BUILD_DIR)
