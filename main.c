#include <stdio.h>

int main() {
    int k;
    long long tiendien = 0;
    scanf("%d", &k);
    if (k < 0) {
        return 0;
    }
    if (k > 50) {
        tiendien += 50LL * 1678;
        k -= 50;
    } else {
        tiendien += (long long)k * 1678;
        k = 0;
    }
    if (k > 50) {
        tiendien += 50LL * 1734;
        k -= 50;
    } else {
        tiendien += (long long)k * 1734;
        k = 0;
    }
    if (k > 100) {
        tiendien += 100LL * 2014;
        k -= 100;
    } else {
        tiendien += (long long)k * 2014;
        k = 0;
    }
    if (k > 100) {
        tiendien += 100LL * 2536;
        k -= 100;
    } else {
        tiendien += (long long)k * 2536;
        k = 0;
    }
    if (k > 100) {
        tiendien += 100LL * 2834;
        k -= 100;
    } else {
        tiendien += (long long)k * 2834;
        k = 0;
    }
    if (k > 0) {
        tiendien += (long long)k * 2927;
    }

      printf("%lld\n", tiendien);
    return 0;
}
