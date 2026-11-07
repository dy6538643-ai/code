/* Q122 */
#include <stdio.h>

int main(void) {
    FILE *fp = fopen("info.txt", "r");
    if (fp == NULL) {
        printf("Error: could not open file\n");
        return 1;
    }
    char line[256];
    while (fgets(line, sizeof line, fp) != NULL)
        printf("%s", line);

    fclose(fp);
    return 0;
}

// day 72 (2026-11-07T13:15:25)
