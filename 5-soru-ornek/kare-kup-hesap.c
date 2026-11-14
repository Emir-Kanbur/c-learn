#include <stdio.h>

int main(void) {
  double sayi;

  printf("Bir sayi giriniz: ");
  if (scanf("%lf", &sayi) != 1) {
    fprintf(stderr, "Gecerli bir sayi giriniz.\n");
    return 1;
  }

  double kare = sayi * sayi;
  printf("Sayinin kendisi: %f\n", sayi);
  printf("Sayinin karesi: %f\n", kare);
  printf("Sayinin kupu: %f\n", kare * sayi);
  printf("Sayinin karesinin karesi: %f\n", kare * kare);

  return 0;
}
