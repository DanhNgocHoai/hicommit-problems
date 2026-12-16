#include <stdio.h>
int main() {
    long long n;
    if (scanf("%lld", &n) != 1) {
        return 0;
    }
    int s = 0;
    while (n > 0) {
        s += n % 10;
        n /= 10;
    }
    printf("%d", s,n);
    return 0;
}

