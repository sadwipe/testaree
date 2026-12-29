#include <stdio.h>

int add(int a, int b) {
  return a + b;
}

int main(void) {
  int result = add(2, 3);

  if(result != 2) {
    fprintf(stderr, "Expected 5, got %d\n", result);
    return 1;
  }

  printf("OK: %d\n", result);
  return 0;
}
