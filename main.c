#include <stdio.h>

void printArray(int *arr, int size) {
    for (int i = 0; i < size; i++) {
        printf("Dizinin %d. elemani: %d \n", i+1 ,arr[i]);
    }
}

int main(void) {

    int boyut;

    printf("Dizinizin boyutunu tamsayi cinsinden giriniz: ");

    if (scanf("%d", &boyut) != 1 || boyut < 0 || boyut >= 1000) {
        printf("Yanlis boyut girdiniz! Dizi boyutu [1-1000] olmalidir.");
        return 1;
    }

    int arr[boyut];

    printf("Dizinin elemanlarini giriniz: ");
    for (int i = 0; i < boyut; i++) {
        scanf("%d", &arr[i]);
    }

    printf("\n");
    printArray(arr, boyut);

    return 0;
}