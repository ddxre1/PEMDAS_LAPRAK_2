#include <stdio.h>

int main() {
    int grade;

    scanf("%d", &grade);
    if (grade >= 80) {
        printf("A");
    } else if (grade >= 70 && grade < 80) {
        printf("B");
    } else if (grade >= 60 && grade < 70) {
        printf("C");
    } else if (grade >= 50 && grade < 60) {
        printf("D");
    } else {
        printf("E");
    }
}