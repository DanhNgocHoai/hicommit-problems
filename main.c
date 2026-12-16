#include <stdio.h>

int main() {
    int n, i;
    scanf("%d", &n);
    if (n <= 1) {
        printf("NO\n");
        } else {
        int i = 1;
        for (i = 2; i * i <= n; i++) {
            if (n % i == 0) {
                i = 0;
                break;
            }
        }


  