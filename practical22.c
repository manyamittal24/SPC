#include <stdio.h>

int main() {
    int marks[5], i, total = 0, max, min;
    float avg;

    printf("Enter marks of 5 students:\n");
    for (i = 0; i < 5; i++) {
        scanf("%d", &marks[i]);
        total = total + marks[i];
    }

    avg = total / 5.0;

    max = min = marks[0];
    for (i = 1; i < 5; i++) {
        if (marks[i] > max)
            max = marks[i];
        if (marks[i] < min)
            min = marks[i];
    }

    printf("Total = %d\n", total);
    printf("Average = %.2f\n", avg);
    printf("Highest = %d\n", max);
    printf("Lowest = %d\n", min);

    return 0;
}