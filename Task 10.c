#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <locale.h>

#define SIZE 10

int main(void) {
    setlocale(LC_ALL, "");

    int arr[SIZE];
    srand((unsigned int)time(NULL));

    printf("Масив: ");
    for (int i = 0; i < SIZE; i++) {
        arr[i] = 100 + rand() % 101;
        printf("%d ", arr[i]);
    }
    printf("\n");

    int min = arr[0];
    int max = arr[0];

    for (int i = 1; i < SIZE; i++) {
        if (arr[i] < min) {
            min = arr[i];
        }
        if (arr[i] > max) {
            max = arr[i];
        }
    }

    printf("Min = %d, Max = %d\n", min, max);
    printf("Сума (min + max) = %d\n", min + max);

    return 0;
}

