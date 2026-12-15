/* Ogrenci No: 16008125024 Ad Soyad: Emir Kanbur */

#include <stdio.h>

int main() {
  int notDegeri = 0;
  int sayac = 0;
  int toplam = 0;
  int enYuksek = 0;
  int enDusuk = 100;
  int gecen = 0;

  double ortalama;

  printf("Ogrenci No: 16008125024\n");

  printf("Notlari girin (bitirmek icin -1):\n");

  while (1) {
    scanf("%d", &notDegeri);

    if (notDegeri == -1) {
      break;
    }

    if (notDegeri < 0 || notDegeri > 100) {
      printf("Gecersiz not: %d\n", notDegeri);
      continue;
    }

    sayac++;
    toplam += notDegeri;

    if (notDegeri > enYuksek) {
      enYuksek = notDegeri;
    }

    if (notDegeri < enDusuk) {
      enDusuk = notDegeri;
    }

    if (notDegeri >= 50) {
      gecen++;
    }
  }

  if (sayac == 0) {
    printf("Hic gecerli not girilmedi\n");
    return 0;
  }

  ortalama = (double)toplam / sayac;

  printf("Not sayisi: %d\n", sayac);
  printf("Ortalama: %.2f\n", ortalama);
  printf("En yuksek: %d\n", enYuksek);
  printf("En dusuk: %d\n", enDusuk);
  printf("Gecen ogrenci: %d\n", gecen);

  printf("Sinif ortalamasi harf notu: ");

  if (ortalama >= 90) {
    printf("AA\n");
  } else if (ortalama >= 75) {
    printf("BB\n");
  } else if (ortalama >= 60) {
    printf("CC\n");
  } else if (ortalama >= 50) {
    printf("DD\n");
  } else {
    printf("FF\n");
  }

  return 0;
}