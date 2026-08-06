#include <stdio.h>
#include <stdlib.h>

float *clone(float *v, int n) {
    float *copy = (float *)malloc(n * sizeof(float));

    for (int i = 0; i < n; i++)
        copy[i] = v[i];

    return copy;
}

int main() {
    int n;

    printf("Enter the size of the vector: ");
    scanf("%d", &n);

    float v[n];

    printf("Enter %d float values:\n", n);
    for (int i = 0; i < n; i++)
        scanf("%f", &v[i]);

    float *copy = clone(v, n);

    printf("Cloned vector: ");
    for (int i = 0; i < n; i++)
        printf("%.2f ", copy[i]);
    printf("\n");

    free(copy);

    return 0;
}
