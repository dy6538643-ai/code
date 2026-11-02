/* Q117 */
#include <stdio.h>

int main(void) {
    /* Input: m, n, then m sorted elements, then n sorted elements */
    int m, n, a[1000], b[1000];
    if (scanf("%d %d", &m, &n) != 2 || m < 0 || m > 1000 || n < 0 || n > 1000) {
        printf("Invalid size\n");
        return 1;
    }
    for (int i = 0; i < m; i++)
        scanf("%d", &a[i]);
    for (int i = 0; i < n; i++)
        scanf("%d", &b[i]);

    int i = 0, j = 0;
    while (i < m || j < n) {
        if (j >= n || (i < m && a[i] <= b[j]))
            printf("%d ", a[i++]);
        else
            printf("%d ", b[j++]);
    }
    printf("\n");
    return 0;
}

// day 67 (2026-11-02T13:16:14)
