# C için kısa başvuru

- `<stdio.h>`, `printf` ve `scanf` gibi giriş ve çıkış işlevlerini bildirir.
- `<stdlib.h>`, bellek ayırma ve sayıya dönüştürme gibi genel amaçlı işlevleri bildirir.
- `\n` satır sonunu gösterir.
- `sizeof` bir nesnenin veya türün boyutunu bayt cinsinden verir. Sonucun türü `size_t` olduğu için `printf` ile `%zu` kullanılır. `sizeof(char)` daima 1'dir. Bir bayttaki bit sayısı için `<limits.h>` içindeki `CHAR_BIT` sabitine bakılır.
- Bir C dizgesi, sonunda `\0` olan karakter dizisidir. `char sehir[] = "Van";` dört eleman ayırır.
- `const` ile bildirilen bir değişkenin değeri o değişken üzerinden değiştirilemez.

| Tür | `printf` | `scanf` |
| --- | --- | --- |
| `char` | `%c` | `%c` |
| `short` | `%hd` | `%hd` |
| `int` | `%d` | `%d` |
| `unsigned int` | `%u` | `%u` |
| `long` | `%ld` | `%ld` |
| `long long` | `%lld` | `%lld` |
| `float` | `%f` | `%f` |
| `double` | `%f` | `%lf` |

`scanf` yazacağı değişkenin adresini alır. Dönüş değeri, kaç girdinin başarıyla okunduğunu belirtir.

```c
#include <stdio.h>

int main(void) {
  int sayi;
  if (scanf("%d", &sayi) != 1) {
    return 1;
  }

  printf("Sayı: %d, boyut: %zu bayt\n", sayi, sizeof sayi);
  return 0;
}
```
