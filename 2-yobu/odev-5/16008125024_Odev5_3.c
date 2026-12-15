/* Ogrenci No: 16008125024 Ad Soyad: Emir Kanbur */

#include <stdio.h>

int main() {
  int a = 0;
  int b = 0;
  int sayi, bolen, asal;
  int sayac = 0;

  printf("Ogrenci No: 16008125024\n");

  printf("Aralik girin (a b): ");
  scanf("%d %d", &a, &b);

  if (a < 1 || a > b) {
    printf("Gecersiz aralik\n");
    return 0;
  }

  for (sayi = a; sayi <= b; sayi++) {
    asal = 1;

    if (sayi == 1) {
      asal = 0;
    }

    for (bolen = 2; bolen <= sayi / bolen; bolen++) {
      if (sayi % bolen == 0) {
        asal = 0;
        break;
      }
    }

    if (asal == 1) {
      if (sayac > 0) {
        printf(" ");
      }

      printf("%d", sayi);
      sayac++;
    }

    if (sayi == b) {
      break;
    }
  }

  if (sayac == 0) {
    printf("Bu aralikta asal sayi yok\n");
  } else {
    printf("\nToplam %d asal sayi\n", sayac);
  }

  return 0;
}