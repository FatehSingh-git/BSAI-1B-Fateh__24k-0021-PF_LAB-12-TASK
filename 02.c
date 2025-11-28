#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main() {
    char *str;
    int size;

    printf("Enter max size of string: ");
    scanf("%d", &size);
    getchar(); // clear buffer

    str = (char*)malloc(size * sizeof(char));

    if (str == NULL) {
        printf("Memory allocation failed!\n");
        return 1;
    }

    printf("Enter a line: ");
    fgets(str, size, stdin);

    // Print reverse
    int len = strlen(str);
    printf("Reversed: ");
    int i;
	for (i = len - 1; i >= 0; i--) {
        printf("%c", str[i]);
    }

    free(str);
    return 0;
}

