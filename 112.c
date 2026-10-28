/* Q112 */
#include <stdio.h>

int main(void) {
    int n, a[1000];
    if (scanf("%d", &n) != 1 || n < 1 || n > 1000) {
        printf("Invalid size\n");
        return 1;
    }
    for (int i = 0; i < n; i++)
        scanf("%d", &a[i]);
    long long current = a[0], best = a[0];
    for (int i = 1; i < n; i++) {
        current = (current + a[i] > a[i]) ? current + a[i] : a[i];
        if (current > best)
            best = current;
    }
    printf("%lld\n", best);
    return 0;
}

// day 62 (2026-10-28T11:58:27)
