CC = gcc
CFLAGS = -Wall -Wextra -Wpedantic -Werror 

TARGET = app
SRC = main.c string_view.c note_parser.c

.PHONY = clean

$(TARGET): $(SRC)
	$(CC) $(CFLAGS) $(SRC) -o $(TARGET)

crun:
	$(CC) $(CFLAGS) $(SRC) -o $(TARGET) \
	&& ./$(TARGET)

debug:
	$(CC) $(CFLAGS) $(SRC) -o $(TARGET) -g \
	&& gdb $(TARGET) -tui

clean:
	rm -f $(TARGET)
