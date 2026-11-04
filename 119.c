/* Q119 */
#include <stdio.h>

#define SIZE 2003

int main(void) {
    int n, a[1000];
    if (scanf("%d", &n) != 1 || n < 1 || n > 1000) {
        printf("Invalid size\n");
        return 1;
    }
    for (int i = 0; i < n; i++)
        scanf("%d", &a[i]);
    /* Hash table lets us find the repeat in a single pass */
    int table[SIZE], used[SIZE] = {0};

    for (int i = 0; i < n; i++) {
        unsigned int h = (unsigned int)a[i] % SIZE;
        while (used[h]) {
            if (table[h] == a[i]) {
                printf("%d\n", a[i]);
                return 0;
            }
            h = (h + 1) % SIZE;
        }
        used[h] = 1;
        table[h] = a[i];
    }
    printf("-1\n");
    return 0;
}

// day 69 (2026-11-04T12:18:19)
