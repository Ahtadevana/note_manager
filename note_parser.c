#include "note_parser.h"
#include "string_view.h"

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// TODO: validate entry
Note parse_note(const char *entry) {
  if (entry == NULL)
    return (Note){0};

  int ID = strtol(entry, NULL, 10);
  const char *title = strchr(entry, '|') + 1;
  const char *contents = strchr(title, '|') + 1;

  return (Note){
      .ID = ID,

      .title.data = title,
      .title.size = (contents - 1) - title,

      .contents.data = contents,
      .contents.size = strlen(contents),
  };
}

void print_note(Note *note) {
  if (note == NULL) {
    printf("<nil>");
    return;
  }

  printf("ID: %d\nTitle: %.*s\nContents: %.*s\n", note->ID,
         (int)note->title.size, note->title.data, (int)note->contents.size,
         note->contents.data);
}
