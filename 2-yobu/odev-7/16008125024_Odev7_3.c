/* Ogrenci No: 16008125024 Ad Soyad: Emir Kanbur */

#include <math.h>
#include <stdio.h>

double diskriminant(double a, double b, double c);
int kok_sayisi(double a, double b, double c);

int main(void) {
  double a = 0, b = 0, c = 0;
  double delta, x1, x2;

  printf("Ogrenci No: 16008125024\n");
  printf("a b c: ");
  scanf("%lf %lf %lf", &a, &b, &c);

  if (a == 0) {
    printf("Ikinci dereceden denklem degil\n");
    return 0;
  }

  delta = diskriminant(a, b, c);

  switch (kok_sayisi(a, b, c)) {
  case 2:
    x1 = (-b + sqrt(delta)) / (2 * a);
    x2 = (-b - sqrt(delta)) / (2 * a);
    printf("Iki reel kok: x1 = %.2f, x2 = %.2f\n", x1, x2);
    break;

  case 1:
    x1 = -b / (2 * a);
    printf("Cakisik kok: x = %.2f\n", x1);
    break;

  case 0:
    printf("Reel kok yok\n");
    break;
  }

  return 0;
}

double diskriminant(double a, double b, double c) { return b * b - 4 * a * c; }

int kok_sayisi(double a, double b, double c) {
  double delta = diskriminant(a, b, c);

  if (delta > 0) {
    return 2;
  } else if (delta == 0) {
    return 1;
  } else {
    return 0;
  }
}