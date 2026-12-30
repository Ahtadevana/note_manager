#ifndef NOTE_PARSER_H
#define NOTE_PARSER_H

#include "string_view.h"

typedef struct {
  int ID;
  String_View title;
  String_View contents;
} Note;

Note parse_note(const char *entry);

void print_note(const Note *note);

#endif /* ifndef NOTE_PARSER_H */
