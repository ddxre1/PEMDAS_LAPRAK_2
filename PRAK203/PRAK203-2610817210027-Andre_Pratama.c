// Buatlah program yang dapat menghitung dan menghasilkan output langsung menampilkan 
//berupa hasil dari a dikurang b dikali dengan i dibagi j dikurang dengan x ditambah y adalah .

#include <stdio.h>

int main() {
    float a, b, i, j, x, y;

    scanf("%f", &a);
    scanf("%f", &b);
    scanf("%f", &i);
    scanf("%f", &j);
    scanf("%f", &x);
    scanf("%f", &y);

    float result = (a - b) * i / j - (x + y);

    printf("%.3f\n", result);

    return 0;
}