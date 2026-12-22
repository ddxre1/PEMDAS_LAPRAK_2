#include <stdio.h>

int main() {
    float radius, height;

    scanf("%f", &radius);
    scanf("%f", &height);

    float volume = radius * radius * height * 22/7;
    float surfaceArea = 2 * radius * (radius + height) * 22/7;
    float circumference = 2 * radius * 22/7;

    printf("Volume = %.2f\n", volume);
    printf("Luas = %.2f\n", surfaceArea);
    printf("Keliling = %.2f\n", circumference);

    return 0;
}