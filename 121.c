/* Q121 */
#include <stdio.h>
#include <string.h>

int main(void) {
    char name[100];
    int age;

    printf("Enter name: ");
    if (!fgets(name, sizeof name, stdin))
        return 1;
    name[strcspn(name, "\r\n")] = '\0';

    printf("Enter age: ");
    if (scanf("%d", &age) != 1) {
        printf("Invalid age\n");
        return 1;
    }
    FILE *fp = fopen("info.txt", "w");
    if (fp == NULL) {
        printf("Error: could not open file\n");
        return 1;
    }
    fprintf(fp, "Name: %s\nAge: %d\n", name, age);
    fclose(fp);
    printf("Data successfully saved to info.txt\n");
    return 0;
}

// day 71 (2026-11-06T13:37:40)
