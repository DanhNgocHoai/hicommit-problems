#include <stdio.h>
int main() {
    int n;
    int g = 1;
    int i = 1;
    scanf("%d", &n);
    while (i <= n) {
        g = g * i;
        i = i + 1;
    }
    printf("%d\n", g);
    return 0;
}
  return 0;
}