/* Q113 */
#include <stdio.h>
#include <stdlib.h>

int compare(const void *x, const void *y) {
    int p = *(const int *)x, q = *(const int *)y;
    return (p > q) - (p < q);
}

int main(void) {
    int n, a[1000];
    if (scanf("%d", &n) != 1 || n < 1 || n > 1000) {
        printf("Invalid size\n");
        return 1;
    }
    for (int i = 0; i < n; i++)
        scanf("%d", &a[i]);
    int k;
    if (scanf("%d", &k) != 1 || k < 1 || k > n) {
        printf("Invalid k\n");
        return 1;
    }
    qsort(a, n, sizeof(int), compare);
    printf("%d\n", a[k - 1]);
    return 0;
}

// day 63 (2026-10-29T12:13:18)
