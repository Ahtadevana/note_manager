#include "string_builder.h"

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define MAX_CAP 2048

Str_Err build_note(String *str, int ID, const char *title,
                   const char *contents) {
  if (str == NULL || title == NULL || contents == NULL) {
    return STR_NULL_ARG;
  }
  if (str->data != NULL) {
    return STR_ALREADY_ALLOC;
  }

  char *str_buf = malloc(MAX_CAP);
  if (str_buf == NULL) {
    return STR_BAD_ALLOC;
  }

  snprintf(str_buf, MAX_CAP, "%d|%s|%s\n", ID, title, contents);

  str->data = str_buf;
  str->len = strlen(str_buf);
  str->cap = MAX_CAP;

  return STR_OK;
}

void destroy_note(String *str) {
  if (str == NULL) {
    return;
  }
  free(str->data);

  str->data = NULL;
  str->len = 0;
  str->cap = 0;
}
