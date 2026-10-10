#include <stdio.h>

int main() {
    float firstNum, secondNum;

    printf("Masukkan Nilai Pertama   : ");
    scanf("%f", &firstNum);
    printf("Masukkan Nilai Kedua     : ");
    scanf("%f", &secondNum);

    printf("Hasil dari penjumlahan nilai pertama \"%.2f\" dan nilai kedua \"%.2f\" adalah \"%.2f\"", firstNum, secondNum, firstNum + secondNum);

    return 0;
}