#include <stdio.h>

void max_vector(float vet[], int size, float *max, int *index) {
    *max = vet[0];
    *index = 0;

    for (int i = 1; i < size; i++) {
        if (vet[i] > *max) {
            *max = vet[i];
            *index = i;
        }
    }
}

int main() {
    int n;

    printf("Enter the size of the vector: ");
    scanf("%d", &n);

    float vet[n];

    printf("Enter %d float values:\n", n);
    for (int i = 0; i < n; i++)
        scanf("%f", &vet[i]);

    float max;
    int index;
    max_vector(vet, n, &max, &index);

    printf("Max value: %.2f at index %d\n", max, index);

    return 0;
}
