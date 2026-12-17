#include <string.h>
#include <stdlib.h>
#include <stdio.h>
int main(int argc, char **argv) {
  char buf[16];
  strcpy(buf, argv[1]);
  sprintf(buf, argv[2]);
  system(argv[3]);
  gets(buf);
  return 0;
}
