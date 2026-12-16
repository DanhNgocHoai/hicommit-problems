#include <stdio.h>

int main() {
    int n, i;
    scanf("%d", &n);
    if (n <=  2) {
        printf("NO\n");
        } else {
        int i = 1;
        for (i = 2; i * i <= n; i++) {
            if (n % i == 0) {
                i = 0;
                break;
            }
        }
        if (i == 1) {
            printf("YES\n");
        } else {
            printf("NO\n");
        }
    }
    return 0;
}

  