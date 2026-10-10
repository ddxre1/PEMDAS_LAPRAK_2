#include <stdio.h>

int main() {
    char name[100];
    char studentID[100];
    char classParallel[1];
    char birthplaceAndBirthDate[100];
    char address[100];
    char hobby[100];
    char phoneNumber[15];

    printf("Nama                    : ");
    scanf(" %99[^\n]", name);
    printf("NIM                     : ");
    scanf(" %99[^\n]", studentID);
    printf("Kelas Paralel           : ");
    scanf("%s", classParallel);
    printf("Tempat/Tanggal Lahir    : ");
    scanf(" %99[^\n]", birthplaceAndBirthDate);
    printf("Alamat                  : ");
    scanf(" %49[^\n]", address);
    printf("Hobby                   : ");
    scanf(" %99[^\n]", hobby);
    printf("No. HP                  : ");
    scanf("%s", phoneNumber);

    printf("\nNama                    : %s\n", name);
    printf("NIM                     : %s\n", studentID);
    printf("Kelas Paralel           : %s\n", classParallel);
    printf("Tempat/Tanggal Lahir    : %s\n", birthplaceAndBirthDate);
    printf("Alamat                  : %s\n", address);
    printf("Hobby                   : %s\n", hobby);
    printf("No. HP                  : %s\n", phoneNumber);

    return 0;
}