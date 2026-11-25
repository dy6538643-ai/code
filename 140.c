/* Q140 */
#include <stdio.h>

enum Gender { MALE, FEMALE, OTHER };

struct Person {
    char name[50];
    enum Gender gender;
};

int main(void) {
    struct Person p;
    int g;

    printf("Enter name: ");
    if (scanf(" %49[^\n]", p.name) != 1)
        return 1;
    printf("Enter gender (0=MALE, 1=FEMALE, 2=OTHER): ");
    if (scanf("%d", &g) != 1 || g < MALE || g > OTHER) {
        printf("Invalid gender\n");
        return 1;
    }
    p.gender = (enum Gender)g;

    const char *names[] = {"Male", "Female", "Other"};
    printf("Name: %s\nGender: %s\n", p.name, names[p.gender]);
    return 0;
}

// day 90 (2026-11-25T09:57:38)
