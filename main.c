#include <stdio.h>

int main() {
    int n, i;
    float marks[10], sum = 0, avg;
    int passCount = 0, failCount = 0;
    int Aplus = 0, A = 0, B = 0, C = 0, D = 0;
    float high, low;

    printf("========== Student Performance Analyzer ==========\n");
    printf("Enter total number of students: ");
    scanf("%d", &n);

    printf("Enter marks for each student:\n");
    for(i = 0; i < n; i++) {
        printf("Student %d: ", i + 1);
        scanf("%f", &marks[i]);
    }

    high = low = marks[0];

    for(i = 0; i < n; i++) {
        sum += marks[i];
        if(marks[i] > high)
            high = marks[i];
        if(marks[i] < low)
            low = marks[i];

        if(marks[i] >= 90) Aplus++;
        else if(marks[i] >= 80) A++;
        else if(marks[i] >= 70) B++;
        else if(marks[i] >= 60) C++;
        else if(marks[i] >= 50) D++;
        else failCount++;
    }

    passCount = n - failCount;
    avg = sum / n;

    printf("\n========== Result Summary ==========\n");
    printf("Average Marks: %.2f\n", avg);
    printf("Highest Marks: %.0f\n", high);
    printf("Lowest Marks : %.0f\n", low);
    printf("\nTotal Passed Students: %d\n", passCount);
    printf("Total Failed Students: %d\n", failCount);

    printf("\nGrade Distribution:\n");
    printf("A+ : %d\n", Aplus);
    printf("A  : %d\n", A);
    printf("B  : %d\n", B);
    printf("C  : %d\n", C);
    printf("D  : %d\n", D);
    printf("Fail: %d\n", failCount);

    printf("=====================================\n");

    return 0;
}