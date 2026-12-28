CC = gcc
CFLAGS = -Wall -Wextra -Wpedantic -Werror
INCLUDES = -Iinclude

SRC = src/main.c src/files.c
TARGET = build/app

.PHONY: all crun run debug clean

all: $(TARGET)

$(TARGET): $(SRC)
	$(CC) $(INCLUDES) $(CFLAGS) $(SRC) -o $(TARGET)

crun: $(SRC)
	$(CC) $(INCLUDES) $(CFLAGS) $(SRC) -o $(TARGET) \
	&& ./$(TARGET)

run: $(TARGET)
	./$(TARGET)

debug: $(SRC)
	$(CC) $(INCLUDES) $(CFLAGS) $(SRC) -o $(TARGET) -g \
	&& gdb $(TARGET) -tui

clean:
	rm -f $(TARGET)
