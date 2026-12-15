/* Ogrenci No: 16008125024 Ad Soyad: Emir Kanbur */

#include <stdio.h>

int main() {
  int sayi = 0;
  int gecici, basamak;

  int sayac = 0;
  int toplam = 0;
  int ters = 0;

  printf("Ogrenci No: 16008125024\n");

  printf("Bir pozitif tam sayi girin: ");

  scanf("%d", &sayi);

  if (sayi <= 0) {
    printf("Gecersiz sayi\n");
    return 0;
  }

  gecici = sayi;

  while (gecici > 0) {
    basamak = gecici % 10;
    toplam += basamak;
    ters = ters * 10 + basamak;
    sayac++;
    gecici /= 10;
  }

  printf("Basamak sayisi: %d\n", sayac);
  printf("Basamaklar toplami: %d\n", toplam);
  printf("Tersi: %d\n", ters);

  if (sayi == ters) {
    printf("%d bir palindromdur.\n", sayi);
  } else {
    printf("%d palindrom degildir.\n", sayi);
  }

  return 0;
}