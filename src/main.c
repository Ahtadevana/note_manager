#include "note_parser.h"
#include "string_view.h"

#include <stdio.h>

int main(void) {
  Note n = {0};

  Parse_Err err = parse_note("ABC123|Title|Consdide", &n);
  printf("Error code: %d\n", err);

  print_note(&n);

  return 0;
}
