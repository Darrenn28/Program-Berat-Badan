#include <stdio.h>

int main() {
    float berat, tinggi, bmi;

    printf("Masukkan berat badan (kg): ");
    scanf("%f", &berat);

    printf("Masukkan tinggi badan (meter): ");
    scanf("%f", &tinggi);

    bmi = berat / (tinggi * tinggi);

    printf("BMI = %.2f\n", bmi);

    if(bmi < 18.5)
        printf("Kurus\n");
    else if(bmi < 25)
        printf("Normal\n");
    else
        printf("Gemuk\n");

    return 0;
}