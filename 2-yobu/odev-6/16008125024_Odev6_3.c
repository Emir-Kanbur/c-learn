/* Ogrenci No: 16008125024 Ad Soyad: Emir Kanbur */

#include <stdio.h>

void satir_ciz(int bosluk, int adet, char c);
void elmas_ciz(int n, char c);

int main(void) {

  int n = 0;
  char c;

  printf("Ogrenci No: 16008125024\n");
  printf("Boyut ve karakter: ");
  scanf("%d %c", &n, &c);

  if (n < 1 || n > 20) {
    printf("Gecersiz boyut\n");
  } else {
    elmas_ciz(n, c);
  }

  return 0;
}

void satir_ciz(int bosluk, int adet, char c) {
  int i;

  for (i = 1; i <= bosluk; i++) {
    printf(" ");
  }

  for (i = 1; i <= adet; i++) {
    printf("%c", c);
  }

  printf("\n");
}

void elmas_ciz(int n, char c) {
  int satir, bosluk, adet;

  for (satir = 1; satir <= n; satir++) {
    bosluk = n - satir;
    adet = 2 * satir - 1;

    satir_ciz(bosluk, adet, c);
  }

  for (satir = n - 1; satir >= 1; satir--) {
    bosluk = n - satir;
    adet = 2 * satir - 1;

    satir_ciz(bosluk, adet, c);
  }
}