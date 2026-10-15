#include <stdio.h>

int main() {
  int sayac = 11, x;
  printf("%d sayac:", sayac);
  printf("%d x degeri: ", x);
  x = ++sayac;
  x *= 2; // Değer atanmaz ise error döndürür.
  return 0;
}