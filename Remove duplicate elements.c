#include <stdio.h>

int main() {
    int n, i, j, arr[100], is_duplicate;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter elements: ");
    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    printf("After removing duplicates:\n");
    for (i = 0; i < n; i++) {
        is_duplicate = 0;
        for (j = 0; j < i; j++) {
            if (arr[i] == arr[j]) {
                is_duplicate = 1;
                break;
            }
        }
        if (!is_duplicate) {
            printf("%d ", arr[i]);
        }
    }
    printf("\n");

    return 0;
}
