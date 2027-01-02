#include "note_parser.h"
#include "string_builder.h"
#include "string_view.h"

#include <stdio.h>

int main(void) {
  String mystr = {0};

  // Parse_Err err = parse_note("1001|Title|Contents", &n);
  // printf("Error code: %d\n", err);

  Str_Err err = build_note(&mystr, 10, "Title", "Contents");
  if (err != STR_OK) {
    printf("Not ok\n");
  }

  printf("%s", mystr.data);

  destroy_note(&mystr);

  return 0;
}
