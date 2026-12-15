/* Ogrenci No: 16008125024 Ad Soyad: Emir Kanbur */

#include <stdio.h>

int menu_goster(void);
double c_den_f(double c);
double f_den_c(double f);
double c_den_k(double c);

int main(void) {

  int secim = 0;
  double sicaklik = 0;
  double sonuc = 0;

  printf("Ogrenci No: 16008125024\n");

  do {
    secim = menu_goster();

    switch (secim) {
    case 1:
      printf("Deger: ");
      scanf("%lf", &sicaklik);

      sonuc = c_den_f(sicaklik);
      printf("%.2f C = %.2f F\n", sicaklik, sonuc);
      break;

    case 2:
      printf("Deger: ");
      scanf("%lf", &sicaklik);

      sonuc = f_den_c(sicaklik);
      printf("%.2f F = %.2f C\n", sicaklik, sonuc);
      break;

    case 3:
      printf("Deger: ");
      scanf("%lf", &sicaklik);

      if (sicaklik < -273.15) {
        printf("Gecersiz sicaklik\n");
      } else {
        sonuc = c_den_k(sicaklik);
        printf("%.2f C = %.2f K\n", sicaklik, sonuc);
      }
      break;

    case 0:
      printf("Gule gule\n");
      break;

    default:
      printf("Gecersiz secim\n");
      break;
    }

  } while (secim != 0);

  return 0;
}

int menu_goster(void) {
  int secim = 0;

  printf("1) C -> F 2) F -> C 3) C -> K        0) Cikis\n");
  printf("Secim: ");
  scanf("%d", &secim);

  return secim;
}

double c_den_f(double c) {
  double sonuc;

  sonuc = c * 9.0 / 5.0 + 32;

  return sonuc;
}

double f_den_c(double f) {
  double sonuc;

  sonuc = (f - 32) * 5.0 / 9.0;

  return sonuc;
}

double c_den_k(double c) {
  double sonuc;

  sonuc = c + 273.15;

  return sonuc;
} 