#include <stdio.h>
#include <ctype.h>
#include <string.h>

int isPalindrome(char str[], int left, int right) {
    if (left >= right)
        return 1;

    if (tolower(str[left]) != tolower(str[right]))
        return 0;

    return isPalindrome(str, left + 1, right - 1);
}

int main() {
    char str[100];
    printf("Enter a string: ");
    scanf("%s", str);

    if (isPalindrome(str, 0, strlen(str) - 1))
        printf("Palindrome\n");
    else
        printf("Not Palindrome\n");

    return 0;
}

