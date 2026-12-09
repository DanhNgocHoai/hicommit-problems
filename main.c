#include <stdio.h>
int main() {
    double w, h, bmi;

    scanf("%lf %lf", &w, &h);
    double h_m = h / 100.0;
    bmi = w / (h_m * h_m);
return 0;