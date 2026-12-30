#include "string_view.h"

#include <stdio.h>
#include <string.h>

String_View make_sv(const char *str) {
  if (str == NULL)
    return (String_View){0};

  return (String_View){
      .data = str,
      .size = strlen(str),
  };
}
