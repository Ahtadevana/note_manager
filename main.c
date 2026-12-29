#include "parser.h"
#include <stdio.h>

int main(void) {
  Note n = naive_parse("1001|The Great|I want to die working on this parser\n");

  print_parsed(&n);

  return 0;
}
