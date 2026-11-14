#include <stdio.h>

int main(void) {
  int a;

  printf("Bir sayi girin: ");
  if (scanf("%d", &a) != 1) {
    fprintf(stderr, "Gecersiz veya eksik girdi.\n");
    return 1;
  }
  printf("Girdiginiz sayi: %d\n", a);
  return 0;
}
