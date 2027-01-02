#ifndef STRING_BUILDER_H
#define STRING_BUILDER_H

#include <stddef.h>

typedef struct {
  char *data;
  size_t len;
  size_t cap;
} String;

typedef enum {
  STR_OK = 0,
  STR_ALREADY_ALLOC,
  STR_BAD_ALLOC,
  STR_NULL_ARG,
} Str_Err;

Str_Err build_note(String *str, int ID, const char *title,
                   const char *contents);
void destroy_note(String *str);

#endif /* ifndef STRING_BUILDER_H */
