#include <stdio.h>

int main() {
    int N;
    scanf("%d", &N);

    if (N < 0 || N >= 100) {
        printf("Anda Menginput Melebihi Limit Bilangan");
        return 0;
    }

    if (N < 10 && N > 0) {
        printf("Satuan");
        } 
    else if (N < 20 && N >= 10) {
        printf("Belasan");
        } 
    else if (N < 100 && N >= 20) {
        printf("Puluhan");
        }
    else if (N == 0) {
        printf("Nol");
        }

    return 0;
}
