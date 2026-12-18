# e^x Seri Hesabı

`e^x` değerini Taylor (Maclaurin) serisiyle yaklaşık olarak hesaplayan C programı.

## Ne Yapar?

Kullanıcıdan `x` değeri ve kullanılacak **terim sayısı** alınır. Program şu seriyi verilen terim sayısı kadar toplar:

```
e^x = 1 + x + x²/2! + x³/3! + x⁴/4! + ...
```

Terim sayısı arttıkça sonuç gerçek değere yaklaşır. Terim sayısı 1'den küçükse hata mesajı verilir.

## Fonksiyonlar

| Fonksiyon | Görevi |
|-----------|--------|
| `double us(double x, int n)` | `x`'in `n`. kuvvetini hesaplar |
| `double faktoriyel(int n)` | `n!` değerini hesaplar |
| `double seri(double x, int terim)` | Serinin ilk `terim` kadar terimini toplar |

Matematik kütüphanesi (`math.h`) kullanılmaz, kuvvet ve faktöriyel döngüyle hesaplanır.

## Örnek

```
e^x degeri için x'i ve terim sayisini giriniz (x terim): 1 10
e^1.00 ~ 2.718282
```

```
e^x degeri için x'i ve terim sayisini giriniz (x terim): 2 10
e^2.00 ~ 7.388713
```

## Derleme ve Çalıştırma

GCC ile:

```bash
gcc -Wall -o e_uzeri_x_seri_hesabi e_uzeri_x_seri_hesabi.c
./e_uzeri_x_seri_hesabi          # Windows: e_uzeri_x_seri_hesabi.exe
```

Herhangi bir C derleyicisiyle (GCC, Clang, MSVC) veya Code::Blocks, Dev-C++, VS Code gibi bir IDE ile de derlenebilir. Sadece standart `stdio.h` kütüphanesi kullanılır.
