#include <stdio.h>

int main() {
    int n, i, arr[100];
    int sum = 0;
    double avg;

    printf("Enter N: ");
    scanf("%d", &n);

    printf("Enter elements: ");
    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
        sum += arr[i];
    }

    avg = (n > 0) ? (double)sum / n : 0.0;

    printf("Sum = %d\n", sum);
    printf("Average = %.2f\n", avg);

    return 0;
}
