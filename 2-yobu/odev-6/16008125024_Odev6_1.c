/* Ogrenci No: 16008125024 Ad Soyad: Emir Kanbur */

#include <stdio.h>

int bolen_sayisi(int n);
int bolen_toplami(int n);
void sayi_yaz(int n);

int main(void) {

  int a = 0, b = 0, sayi;

  printf("Ogrenci No: 16008125024\n");
  printf("Aralik girin (a b): ");

  scanf("%d %d", &a, &b);

  if (a < 1 || a > b) {
    printf("Gecersiz aralik\n");
  } else {
    for (sayi = a; sayi <= b; sayi++) {
      sayi_yaz(sayi);
    }
  }

  return 0;
}

int bolen_sayisi(int n) {
  int bolen, sayac = 0;

  for (bolen = 1; bolen <= n; bolen++) {
    if (n % bolen == 0) {
      sayac++;
    }
  }

  return sayac;
}

int bolen_toplami(int n) {
  int bolen, toplam = 0;

  for (bolen = 1; bolen < n; bolen++) {
    if (n % bolen == 0) {
      toplam += bolen;
    }
  }

  return toplam;
}

void sayi_yaz(int n) {
  int sayac, toplam;

  sayac = bolen_sayisi(n);
  toplam = bolen_toplami(n);

  printf("%d: %d bolen", n, sayac);

  if (sayac == 2) {
    printf(", asal");
  }

  if (toplam == n) {
    printf(", mukemmel sayi\n");
  } else if (toplam > n) {
    printf(", bol sayi\n");
  } else {
    printf(", eksik sayi\n");
  }
}