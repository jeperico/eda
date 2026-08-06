#include <stdio.h>

#define PI 3.14159265

void calculate_circle(float radius, float *perimeter, float *area) {
    *perimeter = 2 * PI * radius;
    *area = PI * radius * radius;
}

int main() {
    float radius, perimeter, area;

    printf("Enter the radius: ");
    scanf("%f", &radius);

    calculate_circle(radius, &perimeter, &area);

    printf("Perimeter: %.2f\n", perimeter);
    printf("Area: %.2f\n", area);

    return 0;
}
