#include <stdio.h>
#include <stdlib.h>

int main(void) {

  float yariCap, cevre, alan, PI;

  printf("Lutfen dairenin yaricapini giriniz:");
  if (scanf("%f", &yariCap) != 1) {
    fprintf(stderr, "Gecersiz veya eksik girdi.\n");
    return 1;
  }

  printf("Lutfen hesaplanacak pi sayisini giriniz:");
  if (scanf("%f", &PI) != 1) {
    fprintf(stderr, "Gecersiz veya eksik girdi.\n");
    return 1;
  }

  cevre = 2 * PI * yariCap;

  alan = PI * yariCap * yariCap;

  printf("Dairenin Cevresi: %f\n", cevre);

  printf("Dairenin Alani: %f\n", alan);

  return 0;
}