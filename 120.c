/* Q120 */
#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main(void) {
    char s[1001] = "";
    if (fgets(s, sizeof s, stdin))
        s[strcspn(s, "\r\n")] = '\0';

    int capitalize = 1;
    for (int i = 0; s[i] != '\0'; i++) {
        unsigned char c = (unsigned char)s[i];
        if (isalpha(c)) {
            s[i] = capitalize ? toupper(c) : tolower(c);
            capitalize = 0;
        } else if (isdigit(c)) {
            capitalize = 0;
        } else if (c == '.' || c == '!' || c == '?') {
            /* new sentence only if followed by a space or the end */
            if (s[i + 1] == ' ' || s[i + 1] == '\0')
                capitalize = 1;
        }
    }
    printf("%s\n", s);
    return 0;
}

// day 70 (2026-11-05T13:39:54)
