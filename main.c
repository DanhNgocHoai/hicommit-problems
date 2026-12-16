#include <stdio.h>
int main() {
    int n, i;
    scanf("%d", &n);
    if (n < 2) {
        printf("NO");
    } else {
        int i = 1;
        for (i = 2; i * i <= n; i++) {
            if (n % i == 0) {
                l = 0;
                break;
            }
        }
        if (l == 1) {
            printf("YES");
        } else {
            printf("NO");
        }
    }
    return 0;
}
