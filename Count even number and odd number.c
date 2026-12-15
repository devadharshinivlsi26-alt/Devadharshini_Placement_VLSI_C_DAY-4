#include <stdio.h>

int main() {
    int n, i, arr[100];
    int even_count = 0, odd_count = 0;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter elements: ");
    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
        if (arr[i] % 2 == 0) {
            even_count++;
        } else {
            odd_count++;
        }
    }

    printf("Even count = %d\n", even_count);
    printf("Odd count = %d\n", odd_count);

    return 0;
}
