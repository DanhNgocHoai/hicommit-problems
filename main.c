#include <stdio.h>

int main() {
    int k;
    long long tiendien = 0;

    printf("Nhap so kWh dien tieu thu: ");
    scanf("%d", &k);

    if (k < 0) {
        printf("So dien khong hop le!\n");
        return 0;
    }

    if (k > 50) {
        tiendien += 50LL * 1678;
        k -= 50;
    } else {
        tiendien += (long long)k * 1678;
        k = 0;
    }
return 0;