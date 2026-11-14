#include <stdio.h>

/*
hoca 3 not girecek program not ort hesaplayacak
0-100 arasında değer girilecek yoksa uyarı verecek
90 ve üstü AA 80 üstü BA 70 üstü BB 60 ve üstü CB 50 üstü CC altı FF
vize %30 final %60 odev %10

*/

int main(void) {
  int vize, final, odev, ortalama;
  printf("notlari giriniz: ");
  if (scanf("%d%d%d", &vize, &final, &odev) != 3) {
    fprintf(stderr, "Gecersiz veya eksik girdi.\n");
    return 1;
  }

  if (vize <= 0 || vize >= 100) {
    printf("not belirtilen duruma uygun degil");
  }
  if (final <= 0 || final >= 100) {
    printf("not belirtilen duruma uygun degil");
  }
  if (odev <= 0 || odev >= 100) {
    printf("not belirtilen duruma uygun degil");
  }

  ortalama = vize * 0.3 + final * 0.6 + odev * 0.1;

  if (ortalama >= 90) {
    printf("not 90 ve ustu : AA");
  } else if (ortalama >= 80) {
    printf("not 80 ve ustu : BA");
  } else if (ortalama >= 70) {
    printf("not 70 ve ustu : BB");
  } else if (ortalama >= 60) {
    printf("not 60 ve ustu : CB");
  } else if (ortalama >= 50) {
    printf("not 50 ve ustu : CC");
  } else {
    printf("not dusuk: FF");
  }
  return 0;
}