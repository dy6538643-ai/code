/* Q114 */
#include <stdio.h>
#include <string.h>

int main(void) {
    char s[10001] = "";
    if (fgets(s, sizeof s, stdin))
        s[strcspn(s, "\r\n")] = '\0';

    int last[256];
    for (int i = 0; i < 256; i++)
        last[i] = -1;

    int start = 0, best = 0;
    for (int i = 0; s[i] != '\0'; i++) {
        unsigned char c = (unsigned char)s[i];
        if (last[c] >= start)
            start = last[c] + 1;
        last[c] = i;
        if (i - start + 1 > best)
            best = i - start + 1;
    }
    printf("%d\n", best);
    return 0;
}

// day 64 (2026-10-30T11:22:16)
