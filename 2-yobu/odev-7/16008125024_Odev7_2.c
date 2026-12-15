/* Ogrenci No: 16008125024 Ad Soyad: Emir Kanbur */

#include <stdio.h>

int kombinasyon(int n, int r);
void pascal_yaz(int satir);

int main(void) {
  int satirSayisi = 0;

  printf("Ogrenci No: 16008125024\n");
  printf("Satir sayisi (1-12): ");
  scanf("%d", &satirSayisi);

  if (satirSayisi < 1 || satirSayisi > 12) {
    printf("Gecersiz satir sayisi\n");
  } else {
    pascal_yaz(satirSayisi);
  }

  return 0;
}

int kombinasyon(int n, int r) {
  if (r == 0 || r == n) {
    return 1;
  }

  return kombinasyon(n - 1, r - 1) + kombinasyon(n - 1, r);
}

void pascal_yaz(int satir) {
  int i, j;

  for (i = 0; i < satir; i++) {
    for (j = 0; j <= i; j++) {
      printf("%d", kombinasyon(i, j));

      if (j < i) {
        printf(" ");
      }
    }
    printf("\n");
  }
}