#include <stdio.h>

int main(void) {
  int sayi1, sayi2, toplam;
  int *isaretci1, *isaretci2;

  printf("lutfen iki sayi girin:");

  isaretci1 = &sayi1;
  isaretci2 = &sayi2;

  if (scanf("%d%d", isaretci1, isaretci2) != 2) {
    fprintf(stderr, "Gecersiz veya eksik girdi.\n");
    return 1;
  }

  toplam = *isaretci1 + *isaretci2;

  printf("toplam: %d ", toplam);

  return 0;
}