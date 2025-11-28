#include <stdio.h>

int digital_root(int n) {
    if (n < 10)
        return n;

    int sum = 0;
    while (n > 0) {
        sum += n % 10;
        n /= 10;
    }
    return digital_root(sum);
}

int main() {
    int num;
    printf("Enter a number: ");
    scanf("%d", &num);

    printf("Digital Root = %d\n", digital_root(num));
    return 0;
}

