/* Q123 */
#include <stdio.h>
#include <ctype.h>

int main(void) {
    char filename[256];
    printf("Enter filename: ");
    if (scanf("%255s", filename) != 1)
        return 1;
    FILE *fp = fopen(filename, "r");
    if (fp == NULL) {
        printf("Error: could not open file\n");
        return 1;
    }
    int c, prev = '\n', inWord = 0;
    long chars = 0, words = 0, lines = 0;

    while ((c = fgetc(fp)) != EOF) {
        chars++;
        if (c == '\n')
            lines++;
        if (isspace(c)) {
            inWord = 0;
        } else if (!inWord) {
            inWord = 1;
            words++;
        }
        prev = c;
    }
    if (prev != '\n')
        lines++;   /* last line without a newline */

    fclose(fp);
    printf("Characters: %ld\nWords: %ld\nLines: %ld\n", chars, words, lines);
    return 0;
}

// day 73 (2026-11-08T13:07:55)
