/* Q115 */
#include <stdio.h>

int main(void) {
    char s[1001], t[1001];
    if (scanf("%1000s %1000s", s, t) != 2) {
        printf("Invalid input\n");
        return 1;
    }
    int count[26] = {0};
    for (int i = 0; s[i] != '\0'; i++)
        count[s[i] - 'a']++;
    for (int i = 0; t[i] != '\0'; i++)
        count[t[i] - 'a']--;

    for (int i = 0; i < 26; i++) {
        if (count[i] != 0) {
            printf("Not Anagram\n");
            return 0;
        }
    }
    printf("Anagram\n");
    return 0;
}

// day 65 (2026-10-31T10:33:54)
