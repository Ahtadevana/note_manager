CC = gcc
CFLAGS = -Wall -Wextra -Wpedantic -Werror
INCLUDES = -Iinclude

SRC = src/main.c
TARGET = build/app

.PHONY: all clean

all: $(TARGET)

$(TARGET): $(SRC)
	$(CC) $(INCLUDES) $(CFLAGS) $(SRC) -o $(TARGET)

clean:
	rm -f $(TARGET)
