#include <stdio.h>

int main(void) {
  int sayac = 11, x = 0;
  printf("%d sayac:\n", sayac);
  printf("%d x degeri:\n", x);
  x = ++sayac;
  x *= 2;
  printf("Guncel sayac: %d, x: %d\n", sayac, x);
  return 0;
}