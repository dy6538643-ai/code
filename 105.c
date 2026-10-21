/* Q105 */
#include <stdio.h>

int main(void) {
    int n, a[1000];
    if (scanf("%d", &n) != 1 || n < 1 || n > 1000) {
        printf("Invalid size\n");
        return 1;
    }
    for (int i = 0; i < n; i++)
        scanf("%d", &a[i]);
    /* Boyer-Moore voting: O(n) */
    int candidate = 0, count = 0;
    for (int i = 0; i < n; i++) {
        if (count == 0)
            candidate = a[i];
        count += (a[i] == candidate) ? 1 : -1;
    }
    count = 0;
    for (int i = 0; i < n; i++)
        if (a[i] == candidate)
            count++;

    printf("%d\n", count > n / 2 ? candidate : -1);
    return 0;
}

// day 55 (2026-10-21T09:47:26)
