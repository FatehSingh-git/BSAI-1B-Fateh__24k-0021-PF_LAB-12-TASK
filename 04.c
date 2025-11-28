#include <stdio.h>
#include <stdlib.h>

int main() {
    int *a;
    int n = 5;

    // calloc (initializes to zero)
    a = (int*)calloc(n, sizeof(int));

    printf("Array after calloc:\n");
    int i;
	for (i = 0; i < n; i++)
        printf("%d ", a[i]);

    // Modify values
    for (i= 0; i < n; i++)
        a[i] = i + 1;

    printf("\nAfter modifying:\n");
    for (i = 0; i < n; i++)
        printf("%d ", a[i]);

    free(a);

    // Reuse pointer using malloc
    a = (int*)malloc(n * sizeof(int));

    printf("\n\nNew array using malloc:\n");
    for (i = 0; i < n; i++) {
        a[i] = (i + 1) * 10;
        printf("%d ", a[i]);
    }

    free(a);
    return 0;
}

