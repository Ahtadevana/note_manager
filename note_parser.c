#include "note_parser.h"
#include "string_view.h"

#include <ctype.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// TODO: validate entry
// expected argument: "1|Title|Contents...\n\0" (newline cuz from a txt file)
Note parse_note(const char *entry) {
  Note parsed = {0};
  if (entry == NULL)
    return parsed;

  parsed.ID = strtol(entry, NULL, 10);

  return parsed;
}

void print_note(const Note *note) {
  if (note == NULL) {
    printf("<nil>");
    return;
  }

  printf("ID: %d\nTitle: %.*s\nContents: %.*s\n", note->ID,
         (int)note->title.size, note->title.data, (int)note->contents.size,
         note->contents.data);
}
