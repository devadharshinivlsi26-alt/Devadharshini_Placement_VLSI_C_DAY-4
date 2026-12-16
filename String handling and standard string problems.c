#include <stdio.h>
#include <string.h>

int main() {
    char str[200];
    int manual_len = 0;
    size_t lib_len;

    printf("Enter string: ");
    scanf("%199s", str);

    lib_len = strlen(str);

    while (str[manual_len] != '\0') {
        manual_len++;
    }

    printf("Length using strlen() = %zu\n", lib_len);
    printf("String length (manual) = %d\n", manual_len);

    return 0;
}
