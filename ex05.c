#include <stdio.h>

int main() {
  char str[] = "Hello, World!";
  int i = 0;
  for (i = 0; str[i] != '\0'; i++) {
    printf("%c", str[i]);
  }
  printf("\n");
  printf("length : %d\n", i + 1);
  return 0;
}