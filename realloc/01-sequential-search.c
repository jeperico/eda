#include <stdio.h>
#include <stdlib.h>

int *search(int v[], int n, int key) {
    int *result = NULL;
    int count = 0;

    for (int i = 0; i < n; i++) {
        if (v[i] == key) {
            count++;
            result = (int *)realloc(result, (count + 1) * sizeof(int));
            result[count - 1] = i;
        }
    }

    if (result != NULL)
        result[count] = -1;

    return result;
}

int main() {
    int v[] = {3, 6, 7, -1, 3, 12, 9, 8, 3, 17};
    int n = sizeof(v) / sizeof(int);
    int key = 3;

    int *indices = search(v, n, key);

    if (indices == NULL) {
        printf("Key %d not found.\n", key);
    } else {
        printf("Indices where key %d appears: ", key);
        for (int i = 0; indices[i] != -1; i++)
            printf("%d ", indices[i]);
        printf("\n");
        free(indices);
    }

    return 0;
}
