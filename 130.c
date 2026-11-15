/* Q130 */
#include <stdio.h>

int main(void) {
    int n;
    printf("Enter number of students: ");
    if (scanf("%d", &n) != 1 || n < 1) {
        printf("Invalid number\n");
        return 1;
    }
    FILE *fp = fopen("students.txt", "w");
    if (fp == NULL) {
        printf("Error: could not open file\n");
        return 1;
    }
    char name[50];
    int roll;
    float marks;

    for (int i = 0; i < n; i++) {
        printf("Enter name: ");
        scanf(" %49[^\n]", name);
        printf("Enter roll number and marks: ");
        if (scanf("%d %f", &roll, &marks) != 2) {
            printf("Invalid input\n");
            fclose(fp);
            return 1;
        }
        /* '|' separates fields, so names may contain spaces */
        fprintf(fp, "%s|%d|%.2f\n", name, roll, marks);
    }
    fclose(fp);

    fp = fopen("students.txt", "r");
    if (fp == NULL) {
        printf("Error: could not open file\n");
        return 1;
    }
    printf("\nStudent Records:\n");
    while (fscanf(fp, " %49[^|]|%d|%f", name, &roll, &marks) == 3)
        printf("Name: %s, Roll: %d, Marks: %.2f\n", name, roll, marks);

    fclose(fp);
    return 0;
}

// day 80 (2026-11-15T14:39:58)
