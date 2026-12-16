#include <stdio.h>
#include <string.h>

int main() {
    char s1[200], s2[200];
    int cmp;

    printf("String 1: ");
    scanf("%199s", s1);

    printf("String 2: ");
    scanf("%199s", s2);

    cmp = strcmp(s1, s2);

    if (cmp == 0) {
        printf("Both strings are equal.\n");
    } else if (cmp < 0) {
        printf("First string is smaller alphabetically.\n");
    } else {
        printf("Second string is smaller alphabetically.\n");
    }

    return 0;
}
