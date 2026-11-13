/* Q128 */
#include <stdio.h>
#include <ctype.h>
#include <string.h>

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
    int c;
    long vowels = 0, consonants = 0;

    while ((c = fgetc(fp)) != EOF) {
        if (isalpha(c)) {
            if (strchr("aeiou", tolower(c)))
                vowels++;
            else
                consonants++;
        }
    }
    fclose(fp);
    printf("Vowels: %ld\nConsonants: %ld\n", vowels, consonants);
    return 0;
}

// day 78 (2026-11-13T13:41:09)
