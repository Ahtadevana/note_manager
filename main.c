#include "note_parser.h"
#include "string_view.h"

#include <stdio.h>

int main(void) {
  Note n = parse_note("1|The Stranger|I want to die working on this parser");
  print_note(&n);

  return 0;
}
