#include <stdio.h>

void max_min(int vet[], int size, int *min, int *max) {
    *min = vet[0];
    *max = vet[0];

    for (int i = 1; i < size; i++) {
        if (vet[i] < *min)
            *min = vet[i];
        if (vet[i] > *max)
            *max = vet[i];
    }
}

int main() {
    int n;

    printf("Enter the size of the vector: ");
    scanf("%d", &n);

    int vet[n];

    printf("Enter %d integer values:\n", n);
    for (int i = 0; i < n; i++)
        scanf("%d", &vet[i]);

    int min, max;
    max_min(vet, n, &min, &max);

    printf("Min: %d\n", min);
    printf("Max: %d\n", max);

    return 0;
}
