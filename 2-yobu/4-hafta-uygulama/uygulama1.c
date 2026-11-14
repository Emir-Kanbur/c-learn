#include <stdio.h>
#include <stdlib.h>

// kullanıcıdan 3 sayi al en buyuk yazdir.

int main(void) {

  int x, y, z;

  printf("3 sayi giriniz: ");
  if (scanf("%d%d%d", &x, &y, &z) != 3) {
    fprintf(stderr, "Gecersiz veya eksik girdi.\n");
    return 1;
  }

  if (x >= y && x >= z) {
    printf("%d x en buyuk sayidir", x);

  } else if (y >= x && y >= z) {
    printf("%d y en buyuk sayidir.", y);
  } else {
    printf("%d z en buyuktur", z);
  }

  return 0;
}