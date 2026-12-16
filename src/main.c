#include <stdio.h>
#include "common/dummy.h"

int main(int argc, char** argv) {
  int a = 4;
  int b = 3;
  int res = zl_add(a, b);
  printf("%d + %d = %d\n", a, b, res);
}
