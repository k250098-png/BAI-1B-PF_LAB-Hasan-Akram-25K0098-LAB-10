#include <stdio.h>
#include <string.h>

int main() {
    char names[5][50] = {"Ali", "Fatima", "hadin", "Ayesha", "Zain"};
    int marks[5] = {85, 92, 78, 90, 88};
    int i, topindex = 0;
    int total = 0;
    float average;

    printf("Student Marks:\n");
    printf("-------------------------------\n");
    printf("| %-10s | %-5s |\n", "Name", "Marks");
    printf("-------------------------------\n");

    for (i = 0; i < 5; i++) {
        printf("| %-10s | %-5d |\n", names[i], marks[i]);
        total += marks[i];

        if (marks[i] > marks[topindex]) {
            topindex = i;
        }
    }

    printf("-------------------------------\n");

    average = (float)total / 5;

    printf("Top student: %s with %d marks\n", names[topindex], marks[topindex]);
    printf("Class average: %.2f\n", average);

    return 0;
}
