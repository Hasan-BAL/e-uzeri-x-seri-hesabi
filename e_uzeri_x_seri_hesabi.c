#include <stdio.h>

double us(double x, int n);
double faktoriyel(int n);
double seri(double x, int terim);

int main(void)
{
    double x;
    int terim;

    printf("e^x degeri için x'i ve terim sayisini giriniz (x terim): ");
    scanf("%lf %d", &x, &terim);

    if (terim < 1) {
        printf("Gecersiz deger!!!\n");
    } else {
        printf("e^%.2f ~ %.6f\n", x, seri(x, terim));
    }

    return 0;
}

double us(double x, int n)
{
    double sonuc = 1.0;
    int sayac;

    for (sayac = 1; sayac <= n; sayac++) {
        sonuc *= x;
    }
    return sonuc;
}

double faktoriyel(int n)
{
    double sonuc = 1.0;
    int sayac;

    for (sayac = 2; sayac <= n; sayac++) {
        sonuc *= sayac;
    }
    return sonuc;
}

double seri(double x, int terim)
{
    double toplam = 0.0;
    int sayac;

    for (sayac = 0; sayac < terim; sayac++) {
        toplam += us(x, sayac) / faktoriyel(sayac);
    }
    return toplam;
}
