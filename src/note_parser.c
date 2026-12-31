#include "note_parser.h"
#include "string_view.h"

#include <ctype.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// expected argument: "1|Title|Contents...\n\0" (newline cuz from a txt file)
Parse_Err parse_note(const char *entry, Note *out) {
  if (entry == NULL || out == NULL) {
    return NULL_ARG;
  }

  const char *id_start = entry;
  while (!isdigit(*id_start) && *id_start != '|') {
    if (*(id_start++) == '\0') {
      return INVALID_ENTRY;
    }
  }
  if (*id_start == '|') {
    return INVALID_NOTE_ID;
  }

  const char *first_delim = strchr(entry, '|');
  if (first_delim == NULL) {
    return INVALID_ENTRY;
  }
  if (*(first_delim + 1) == '|') {
    return INVALID_NOTE_TITLE;
  }

  const char *second_delim = strchr(first_delim + 1, '|');
  if (second_delim == NULL) {
    return INVALID_ENTRY;
  }

  out->ID = strtol(id_start, NULL, 10);

  out->title.data = first_delim + 1;
  out->title.size = second_delim - out->title.data;

  out->contents.data = second_delim + 1;
  out->contents.size = strlen(out->contents.data);

  return PARSE_OK;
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
