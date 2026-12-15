#include <stdio.h>
int main() {
    double gpa, min;
    int abs;
    if (scanf("%lf %lf %d", &gpa, &min, &abs) != 3) {
    }
    if (abs > 3) {
        printf("FAIL_ATTENDANCE\n");
      else if (min < 4.0){
      printf("FAIL_SUBJECT\n");
      }
  return 0;
}