#include <stdio.h>

int main() {
    int seconds, day, hour, minute;

    printf(" ");
    scanf("%d", &seconds);

    day = seconds / 86400;
    seconds = seconds % 86400;

    hour = seconds / 3600;
    seconds = seconds % 3600;

    minute = seconds / 60;
    seconds = seconds % 60;

    if (day > 0) {
        printf("%d hari %02d:%02d:%02d\n", day, hour, minute, seconds);
    } else {
        printf("%02d:%02d:%02d\n", hour, minute, seconds);
    }

    return 0;
}