#include <stdio.h>

void swap_values(float *x, float *y) {
    float temp = *x;
    *x = *y;
    *y = temp;
}

int main() {
    float a, b;

    printf("Enter two float values: ");
    scanf("%f %f", &a, &b);

    printf("Before swap: a = %.2f, b = %.2f\n", a, b);
    swap_values(&a, &b);
    printf("After swap:  a = %.2f, b = %.2f\n", a, b);

    return 0;
}
