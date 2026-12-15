#include <stdio.h>
int main() {
    int n;
    printf("nhap so nguyen duong n: ");
    scanf("%d", &n);
    int s = 0;
    int i = 1;
    while (i <= n) {
        s += i;
        i++;
    }

    return 0;
}