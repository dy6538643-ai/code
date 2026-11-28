/* Q143 */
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
    struct Student s[5];
    for (int i = 0; i < 5; i++) {
        printf("\nStudent %d\n", i + 1);
        if (!readStudent(&s[i])) {
            printf("Invalid input\n");
            return 1;
        }
    }
    int top = 0;
    for (int i = 1; i < 5; i++)
        if (s[i].marks > s[top].marks)
            top = i;

    printf("\nTop Student:\n");
    printStudent(s[top]);
    return 0;
}

// day 93 (2026-11-28T14:13:59)
