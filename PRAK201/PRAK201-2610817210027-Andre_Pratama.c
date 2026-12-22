
#include <stdio.h>

int main() {
    char name[50];
    char studentID[14];
    char classParallel[2];
    char birthplaceAndBirthDate[100];
    char address[100];
    char hobby[100];
    char phoneNumber[16];

    printf("Nama                    : ");
    scanf(" %49[^\n]", name);
    printf("NIM                     : ");
    scanf("%13s", studentID);
    printf("Kelas Paralel           : ");
    scanf("%1s", classParallel);
    printf("Tempat/Tanggal Lahir    : ");
    scanf(" %99[^\n]", birthplaceAndBirthDate);
    printf("Alamat                  : ");
    scanf(" %99[^\n]", address);
    printf("Hobby                   : ");
    scanf(" %99[^\n]", hobby);
    printf("No. HP                  : ");
    scanf("%15s", phoneNumber);

    printf("\nNama                    : %s\n", name);
    printf("NIM                     : %s\n", studentID);
    printf("Kelas Paralel           : %s\n", classParallel);
    printf("Tempat/Tanggal Lahir    : %s\n", birthplaceAndBirthDate);
    printf("Alamat                  : %s\n", address);
    printf("Hobby                   : %s\n", hobby);
    printf("No. HP                  : %s\n", phoneNumber);

    return 0;
}