#ifndef STRING_VIEW_H
#define STRING_VIEW_H

#include <stddef.h>

typedef struct {
  const char *data;
  size_t size;
} String_View;

String_View make_sv(const char *str);

#endif /* ifndef STRING_VIEW_H */
