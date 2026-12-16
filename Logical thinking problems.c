#include <stdio.h>

int main() {
    int students, subjects, i, j;
    int marks[50][20];
    int student_total[50] = {0};
    int subject_total[20] = {0};
    int topper_idx = 0, best_sub_idx = 0;
    double best_sub_avg;

    printf("Number of students: ");
    scanf("%d", &students);

    printf("Number of subjects: ");
    scanf("%d", &subjects);

    for (i = 0; i < students; i++) {
        printf("Student %d: ", i + 1);
        for (j = 0; j < subjects; j++) {
            scanf("%d", &marks[i][j]);
            student_total[i] += marks[i][j];
            subject_total[j] += marks[i][j];
        }
    }

    printf("\n--- Student Summary ---\n");
    for (i = 0; i < students; i++) {
        double avg = (subjects > 0) ? (double)student_total[i] / subjects : 0.0;
        printf("Student %d Total = %d | Average = %.2f\n", i + 1, student_total[i], avg);
        if (student_total[i] > student_total[topper_idx]) {
            topper_idx = i;
        }
    }

    printf("\n--- Subject Summary ---\n");
    for (j = 0; j < subjects; j++) {
        double avg = (students > 0) ? (double)subject_total[j] / students : 0.0;
        printf("Subject %d Total = %d | Average = %.2f\n", j + 1, subject_total[j], avg);
        if (j == 0 || avg > best_sub_avg) {
            best_sub_avg = avg;
            best_sub_idx = j;
        }
    }

    printf("\nTopper = Student %d\n", topper_idx + 1);
    printf("Highest Class Average Subject = Subject %d (%.2f)\n", best_sub_idx + 1, best_sub_avg);

    return 0;
}
