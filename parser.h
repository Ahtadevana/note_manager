#ifndef PARSER_H
#define PARSER_H

typedef struct {
  int ID;
  char title[128];
  char contents[512];
} Note;

Note parse(const char *entry);

#endif /* ifndef PARSER_H */
