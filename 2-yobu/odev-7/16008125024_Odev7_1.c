/* Ogrenci No: 16008125024 Ad Soyad: Emir Kanbur */

#include <stdio.h>

void rakam_yaz(int r);
void taban_yaz(int n, int taban);

int main(void) {
  int sayi = 0;
  int taban = 0;

  printf("Ogrenci No: 16008125024\n");
  printf("Sayi ve taban (2-16): ");
  scanf("%d %d", &sayi, &taban);

  if (sayi < 0 || taban < 2 || taban > 16) {
    printf("Gecersiz giris\n");
  } else {
    printf("%d (10) = ", sayi);
    taban_yaz(sayi, taban);
    printf(" (%d)\n", taban);
  }

  return 0;
}

void rakam_yaz(int r) {
  if (r < 10) {
    printf("%d", r);
  } else if (r == 10) {
    printf("A");
  } else if (r == 11) {
    printf("B");
  } else if (r == 12) {
    printf("C");
  } else if (r == 13) {
    printf("D");
  } else if (r == 14) {
    printf("E");
  } else {
    printf("F");
  }
}

void taban_yaz(int n, int taban) {
  if (n >= taban) {
    taban_yaz(n / taban, taban);
  }
  rakam_yaz(n % taban);
}