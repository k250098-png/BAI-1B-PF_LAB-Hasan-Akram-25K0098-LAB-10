#include <stdio.h>
#include <string.h>

int main() {
    int n, i, highestindex = 0;
    char names[100][50];
    int marks[100];
    int total = 0;
    float average;

    printf("Enter number of students: ");
    scanf("%d", &n);

    for (i = 0; i < n; i++) {
        printf("Enter name of student %d: ", i + 1);
        scanf("%s", names[i]);

        printf("Enter marks of %s: ", names[i]);
        scanf("%d", &marks[i]);

        total += marks[i];
    }

    for (i = 1; i < n; i++) {
        if (marks[i] > marks[highestindex]) {
            highestindex = i;
        }
    }

    average = (float)total / n;

    printf("Highest scorer: %s with %d marks\n", names[highestindex], marks[highestindex]);
    printf("Average marks: %.2f\n", average);

    return 0;
}
