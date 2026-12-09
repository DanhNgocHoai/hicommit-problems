#include <stdio.h>

int main() {
    float w, h, bmi;
    scanf("%f %f", &w, &h);
    
    float h_m = h / 100.0f;
    bmi = w / (h_m * h_m);
return 0;