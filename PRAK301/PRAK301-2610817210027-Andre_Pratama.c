#include <stdio.h>

int main() {
    int a;
    scanf("%d", &a);
    int b;
    scanf("%d", &b);

    if (a > b) {
        printf("%d ", b);
        printf("%d ", a);
    } else {
        printf("%d ", a);
        printf("%d ", b);
    }
    return 0;
}