/* Q144 */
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

int main(void) {
    struct Student s;
    if (!readStudent(&s)) {
        printf("Invalid input\n");
        return 1;
    }
    printStudent(s);   /* structure passed to a function */
    return 0;
}

// day 94 (2026-11-29T11:21:36)
