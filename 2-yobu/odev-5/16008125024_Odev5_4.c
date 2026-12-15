/* Ogrenci No: 16008125024 Ad Soyad: Emir Kanbur */

#include <stdio.h>

int main() {
  int n = 0;
  int i, j;

  printf("Ogrenci No: 16008125024\n");

  do {
    printf("Satir sayisi (1-9): ");
    scanf("%d", &n);
  } while (n < 1 || n > 9);

  for (i = 1; i <= n; i++) {

    for (j = 0; j < n - i; j++) {
      printf(" ");
    }

    for (j = 1; j <= i; j++) {
      printf("%d", j);
    }

    for (j = i - 1; j >= 1; j--) {
      printf("%d", j);
    }

    printf("\n");
  }

  return 0;
}
