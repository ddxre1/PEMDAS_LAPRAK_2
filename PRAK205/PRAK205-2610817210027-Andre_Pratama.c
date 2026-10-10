#include <stdio.h>
#include <math.h>

int main() {
    float a, b;
    scanf("%f", &a);
    scanf("%f", &b);

    float c = sqrt(b *b - a * a);
    float circumference = a + b + c; 
    float area = 0.5 * c * a;

    printf("Alas = %.0f cm\n", c);
    printf("Tinggi = %.0f cm\n", a);
    printf("Keliling = %.0f cm\n", circumference);
    printf("Luas = %.0f cm^2\n", area);
    return 0;
}