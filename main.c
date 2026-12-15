#include <stdio.h>
int main() {
    int n;
    scanf("%d", &n);
    int s = 0;
    int i = 1;
    while (i <= n) {
        s += i;
        i++;
    }
    printf("%d\n", s);
    return 0;
}