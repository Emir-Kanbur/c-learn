/*
kullanicidan metin girdi alın ve bu stringi / metini yazdirin.
*/

#include <stdio.h>
#include <stdlib.h>

int main(void) {
  char metin[50];

  printf("Metni girin: ");

  if (scanf("%49s", metin) != 1) {
    fprintf(stderr, "Gecersiz veya eksik girdi.\n");
    return 1;
  }

  printf("Girilen metin: %s\n", metin);

  return 0;
}