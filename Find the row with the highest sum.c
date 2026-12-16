#include <stdio.h>

int main() {
    int m, n, i, j, mat[20][20];
    int row_sum, max_sum, max_row = 1;

    printf("Enter rows (M) and columns (N): ");
    scanf("%d %d", &m, &n);

    printf("Enter matrix elements:\n");
    for (i = 0; i < m; i++) {
        for (j = 0; j < n; j++) {
            scanf("%d", &mat[i][j]);
        }
    }

    for (i = 0; i < m; i++) {
        row_sum = 0;
        for (j = 0; j < n; j++) {
            row_sum += mat[i][j];
        }
        printf("Row %d Sum = %d\n", i + 1, row_sum);

        if (i == 0 || row_sum > max_sum) {
            max_sum = row_sum;
            max_row = i + 1;
        }
    }

    printf("Highest Sum = %d\n", max_sum);
    printf("Highest Sum Row = %d\n", max_row);

    return 0;
}
