#include <stdio.h>

int main() {
    float w, h, bmi;
    scanf("%f %f", &w, &h);
    
    float h_m = h / 100.0f;
    bmi = w / (h_m * h_m);
      if (bmi < 18.5f) {
        printf("UNDERWEIGHT\n");
    } else if (bmi < 25.0f) {
        printf("NORMAL\n");
      }
return 0;
      }