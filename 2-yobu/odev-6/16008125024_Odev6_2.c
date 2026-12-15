/* Ogrenci No: 16008125024 Ad Soyad: Emir Kanbur */

#include <stdio.h>

double us(double x, int n);
double faktoriyel(int n);
double seri(double x, int terim);

int main(void) {

  double x = 0;
  double sonuc = 0;
  int terim = 0;

  printf("Ogrenci No: 16008125024\n");
  printf("x ve terim sayisi: ");
  scanf("%lf %d", &x, &terim);

  if (terim < 1) {
    printf("Gecersiz terim sayisi\n");
  } else {
    sonuc = seri(x, terim);
    printf("e^%.2f ~ %.6f\n", x, sonuc);
  }

  return 0;
}

double us(double x, int n) {
  int i;
  double sonuc = 1;

  for (i = 1; i <= n; i++) {
    sonuc = sonuc * x;
  }

  return sonuc;
}

double faktoriyel(int n) {
  int i;
  double sonuc = 1;

  for (i = 1; i <= n; i++) {
    sonuc = sonuc * i;
  }

  return sonuc;
}

double seri(double x, int terim) {
  int i;
  double toplam = 0;
  double usDegeri, faktoriyelDegeri;

  for (i = 0; i < terim; i++) {
    usDegeri = us(x, i);
    faktoriyelDegeri = faktoriyel(i);
    toplam = toplam + usDegeri / faktoriyelDegeri;
  }

  return toplam;
}