#include <stdio.h>
#include <math.h>
#include <locale.h>

double calculate(double x) {
    if (x > 10.5) {
        return x + 2.0;
    } else if (x < -20.3) {
        return fabs(x);
    } else {
        return 3.14159;
    }
}

int main(void) {
    setlocale(LC_ALL, "");

    double x;

    printf("Введiть значення x (double): ");
    if (scanf("%lf", &x) != 1) {
        printf("Помилка введення!\n");
        return 1;
    }

    printf("Результат: %.5lf\n", calculate(x));

    return 0;
}
