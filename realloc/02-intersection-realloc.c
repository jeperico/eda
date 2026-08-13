#include <stdio.h>
#include <stdlib.h>

int *intersection(int *v1, int n1, int *v2, int n2, int *p3) {
    int *p = NULL;
    *p3 = 0;

    for (int i = 0; i < n1; i++)
        for (int j = 0; j < n2; j++)
            if (v1[i] == v2[j]) {
                (*p3)++;
                p = (int *)realloc(p, sizeof(int) * (*p3));
                p[*p3 - 1] = v1[i];
            }

    return p;
}

int main() {
    int a[] = {1, 2, 3, 4, 5};
    int b[] = {3, 4, 5, 6, 7, 8};
    int n_a = sizeof(a) / sizeof(int);
    int n_b = sizeof(b) / sizeof(int);
    int n_c;

    int *c = intersection(a, n_a, b, n_b, &n_c);

    printf("Intersection (%d elements):\n", n_c);
    for (int i = 0; i < n_c; i++)
        printf("  c[%d] = %d\n", i, c[i]);

    free(c);

    return 0;
}
