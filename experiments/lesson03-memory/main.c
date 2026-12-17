#include <stddef.h>
#include <stdio.h>

int main(void) {
  int a = 4;
  int *p = &a;
  float b = 3.14;
  printf("Integer %zu and Float %zu Pointer %zu\n", sizeof(a), sizeof(b),
         sizeof(p));
  return 0;
}
