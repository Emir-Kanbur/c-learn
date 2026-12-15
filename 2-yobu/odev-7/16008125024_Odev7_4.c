/* Ogrenci No: 16008125024 Ad Soyad: Emir Kanbur */

#include <stdio.h>
#include <stdlib.h>
#include <time.h>

double rastgele01(void);
int daire_icinde(double x, double y);
double pi_tahmin(int n);

int main(void) {
  int noktaSayisi = 0;

  srand(time(NULL));

  printf("Ogrenci No: 16008125024\n");
  printf("Nokta sayisi: ");
  scanf("%d", &noktaSayisi);

  if (noktaSayisi <= 0) {
    printf("Gecersiz nokta sayisi\n");
  } else {
    printf("pi ~ %.4f\n", pi_tahmin(noktaSayisi));
  }

  return 0;
}

double rastgele01(void) { return (double)rand() / RAND_MAX; }

int daire_icinde(double x, double y) {
  if (x * x + y * y <= 1) {
    return 1;
  } else {
    return 0;
  }
}

double pi_tahmin(int n) {
  int i, icerde = 0;
  double x, y;

  for (i = 0; i < n; i++) {
    x = rastgele01();
    y = rastgele01();

    if (daire_icinde(x, y)) {
      icerde++;
    }
  }

  return 4.0 * icerde / n;
}