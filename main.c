#include <stdio.h>
int main() {
    int n, x;
    int d = 0, a = 0, k = 0;
    if (scanf("%d", &n) != 1) {
        return 0;
  }
    for (int i = 0; i < n; i++) {
           scanf("%d", &x);
        if (x > 0) {
            d++;
        } else if (x < 0) {
            am++;
      } else {
            khong++;
        }
    }
    printf("%d %d %d\n", d, a, k);
    return 0;
}