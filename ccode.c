#include <stdio.h>
int main() {
  char pattern[] = "011010011";
  int i, j;
  for (i = 0; i < 9; i++) {
    for (j = 0; j <= i; j++) {
      printf("%c", pattern[j]);
    }
    printf("\n");
  }
  return 0;
}
