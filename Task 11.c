#include <stdio.h>
#include <locale.h>

int main(void) {
    setlocale(LC_ALL, "");

    float a, b, c;

    printf("Введіть три числа типу float: ");
    if (scanf("%f %f %f", &a, &b, &c) != 3) {
        printf("Помилка введення!\n");
        return 1;
    }

    float max = a;
    if (b > max) {
        max = b;
    }
    if (c > max) {
        max = c;
    }

    printf("Найбільше значення: %.2f\n", max);

    return 0;
}
