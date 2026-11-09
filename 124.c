/* Q124 */
#include <stdio.h>
#include <string.h>

int main(void) {
    char source[256], destination[256];
    printf("Enter source and destination filenames: ");
    if (scanf("%255s %255s", source, destination) != 2)
        return 1;
    if (strcmp(source, destination) == 0) {
        printf("Error: source and destination must be different\n");
        return 1;
    }
    FILE *in = fopen(source, "rb");
    if (in == NULL) {
        printf("Error: could not open file\n");
        return 1;
    }
    FILE *out = fopen(destination, "wb");
    if (out == NULL) {
        printf("Error: could not open destination file\n");
        fclose(in);
        return 1;
    }
    int c;
    while ((c = fgetc(in)) != EOF)
        fputc(c, out);

    fclose(in);
    fclose(out);
    printf("File copied successfully\n");
    return 0;
}

// day 74 (2026-11-09T14:32:41)
