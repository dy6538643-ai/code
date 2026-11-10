/* Q125 */
#include <stdio.h>
#include <string.h>

int main(void) {
    char filename[256];
    printf("Enter filename: ");
    if (scanf("%255s", filename) != 1)
        return 1;
    int c;
    while ((c = getchar()) != '\n' && c != EOF)
        ;   /* clear the rest of the input line */

    /* "r" first, to make sure the file already exists */
    FILE *check = fopen(filename, "r");
    if (check == NULL) {
        printf("Error: file does not exist\n");
        return 1;
    }
    /* find out whether the file ends with a newline */
    int last = '\n';
    while ((c = fgetc(check)) != EOF)
        last = c;
    fclose(check);

    char line[1000];
    printf("Enter a line to append: ");
    if (!fgets(line, sizeof line, stdin))
        return 1;
    line[strcspn(line, "\r\n")] = '\0';
    FILE *fp = fopen(filename, "a");
    if (fp == NULL) {
        printf("Error: could not open file\n");
        return 1;
    }
    if (last != '\n')
        fputc('\n', fp);
    fprintf(fp, "%s\n", line);
    fclose(fp);
    printf("Line appended successfully\n");
    return 0;
}

// day 75 (2026-11-10T14:52:18)
