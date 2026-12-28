#include "files.h"

#include <stddef.h>
#include <stdio.h>

void new_note(const char *filename, const char *note) {
  if (filename == NULL)
    return;
  if (note == NULL)
    return;

  FILE *f = fopen(filename, "a+");
  if (f == NULL) {
    perror("new_note fopen");
    return;
  }

  if (fputs(note, f) == EOF)
    perror("new_note fputs");

  fclose(f);
}
