/* Q103 */
#include <stdio.h>

int main(void) {
    int n, a[1000];
    if (scanf("%d", &n) != 1 || n < 1 || n > 1000) {
        printf("Invalid size\n");
        return 1;
    }
    for (int i = 0; i < n; i++)
        scanf("%d", &a[i]);
    long long total = 0, left = 0;
    for (int i = 0; i < n; i++)
        total += a[i];

    for (int i = 0; i < n; i++) {
        if (left == total - left - a[i]) {
            printf("%d\n", i);
            return 0;
        }
        left += a[i];
    }
    printf("-1\n");
    return 0;
}

// day 53 (2026-10-19T11:42:07)
