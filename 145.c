/* Q145 */
#include <stdio.h>

struct Student {
    char name[50];
    int roll_no;
    float marks;
};

/* Reads one student; returns 1 on success, 0 on bad input */
int readStudent(struct Student *s) {
    printf("Enter name: ");
    if (scanf(" %49[^\n]", s->name) != 1)
        return 0;
    printf("Enter roll number and marks: ");
    return scanf("%d %f", &s->roll_no, &s->marks) == 2;
}

void printStudent(struct Student s) {
    printf("Name: %s, Roll No: %d, Marks: %.2f\n", s.name, s.roll_no, s.marks);
}

struct Student getTopStudent(struct Student s[], int n) {
    int top = 0;
    for (int i = 1; i < n; i++)
        if (s[i].marks > s[top].marks)
            top = i;
    return s[top];
}

int main(void) {
    struct Student s[5];
    for (int i = 0; i < 5; i++) {
        printf("\nStudent %d\n", i + 1);
        if (!readStudent(&s[i])) {
            printf("Invalid input\n");
            return 1;
        }
    }
    struct Student top = getTopStudent(s, 5);
    printf("\nTop Student:\n");
    printStudent(top);
    return 0;
}

// day 95 (2026-11-30T12:21:25)
