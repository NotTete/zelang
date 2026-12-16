#include <stdio.h>

#include "common/dummy.h"

static int failures = 0;

static void check_eq(const char* name, int got, int expected) {
  if (got != expected) {
    fprintf(stderr, "FAIL %s: got %d, expected %d\n", name, got, expected);
    failures++;
  } else {
    printf("PASS %s\n", name);
  }
}

int main(void) {
  check_eq("zl_add(4, 3)", zl_add(4, 3), 7);
  check_eq("zl_add(-1, 1)", zl_add(-1, 1), 0);
  return failures == 0 ? 0 : 1;
}
