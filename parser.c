#include "parser.h"

#include <stddef.h>
#include <string.h>

// Expected entry: 1|Title|Contents\n
// TODO: Validate entry
// TODO: Handle null terminated stored Note object datas
Note parse(const char *entry) {
  Note parsed = {0};

  if (entry == NULL)
    return (Note){0};

  char *id_end = strchr(entry, '|');
  char *title_end = strchr(id_end + 1, '|');
  char *contents_end = strchr(id_end + 1, '\n');

  return parsed;
}
