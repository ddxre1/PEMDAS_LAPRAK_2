#include <stdio.h>

int main() {
    int a;
    scanf("%d", &a);
    int b;
    scanf("%d", &b);

    if (a > b) {
        printf("%d %d\n", b, a);
    } else {
        printf("%d %d\n", a, b);
    }
    return 0;
}
