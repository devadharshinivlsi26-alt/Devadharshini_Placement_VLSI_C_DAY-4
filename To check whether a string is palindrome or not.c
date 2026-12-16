#include <stdio.h>
#include <string.h>

int main() {
    char str[200];
    int left, right, is_pal = 1;

    printf("Enter string: ");
    scanf("%199s", str);

    left = 0;
    right = strlen(str) - 1;

    while (left < right) {
        if (str[left] != str[right]) {
            is_pal = 0;
            break;
        }
        left++;
        right--;
    }

    if (is_pal) {
        printf("Palindrome String\n");
    } else {
        printf("Not a Palindrome String\n");
    }

    return 0;
}
