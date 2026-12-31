#ifndef NOTE_PARSER_H
#define NOTE_PARSER_H

#include "string_view.h"

typedef struct {
  int ID;
  String_View title;
  String_View contents;
} Note;

typedef enum {
  PARSE_OK = 0,
  INVALID_ENTRY,
  INVALID_NOTE_ID,
  INVALID_NOTE_TITLE,
  NULL_ARG,
} Parse_Err;

Parse_Err parse_note(const char *entry, Note *out);

void print_note(const Note *note);

#endif /* ifndef NOTE_PARSER_H */
