# C Öğrenme Notları ve Alıştırmaları

C programlama dilini öğrenirken tutulan ders notları ve yazılan örnek programlar. Dosyalar, çalışılan konuya veya kaynağa göre klasörlere ayrılmıştır; her C dosyası bağımsız bir örnek olarak değerlendirilmelidir.

## İçerik

| Klasör | İçerik |
| --- | --- |
| [`1-kisa-bilgi/`](./1-kisa-bilgi/) | Türler, biçim belirteçleri ve giriş/çıkış için kısa başvuru |
| [`2-yobu/`](./2-yobu/) | YOBÜ ders notları ve uygulamaları |
| [`3-btk-akademi/`](./3-btk-akademi/) | BTK Akademi kapsamında hazırlanan örnekler |
| [`4-youtube-konu/`](./4-youtube-konu/) | Video derslerindeki konu örnekleri |
| [`5-soru-ornek/`](./5-soru-ornek/) | Konu alıştırmaları ve küçük programlar |

## Derleme ve çalıştırma

Bir örneği GCC ile derleyip çalıştırmak için depo kökünden:

```sh
mkdir -p build
gcc -std=c11 -Wall -Wextra -pedantic 4-youtube-konu/hello-world.c -o build/hello-world
./build/hello-world
```

Başka bir örneği denemek için kaynak dosyanın yolunu değiştirin. Her C örneği kendi `main` işlevine sahiptir. Derleme çıktıları için `build/` dizinini kullanabilirsiniz.

Git tarafından izlenen tüm örnekleri C11 ile ayrı ayrı derlemek için aşağıdaki komutu çalıştırın. Derleyiciyi `CC` ile seçebilirsiniz. GitHub Actions aynı komutu GCC ve Clang ile çalıştırır.

```sh
CC=clang bash scripts/check-build.sh
```

## Kaynaklar ve lisans

Bu depo kişisel öğrenme çalışmaları, ders notları ve örneklerden oluşur. Bazı çalışmalar YOBÜ ve BTK Akademi gibi ders veya eğitim kaynaklarıyla bağlantılı olabilir. Kaynağı belirtilen ya da üçüncü taraflara ait içerikler, kendi sahiplerinin kullanım koşullarına ve telif haklarına tabidir.

İçeriklerin tamamının tek bir açık lisansla dağıtılma hakkı doğrulanmadığı için depoya lisans eklenmemiştir. Bu nedenle, aksi açıkça belirtilmedikçe içeriklerin yeniden kullanımı için hak sahibinden izin alınmalıdır.
