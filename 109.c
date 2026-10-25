/* Q109 */
#include <stdio.h>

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
    long long sum = 0;
    for (int i = 0; i < k; i++)
        sum += a[i];

    long long best = sum;
    for (int i = k; i < n; i++) {
        sum += a[i] - (long long)a[i - k];
        if (sum > best)
            best = sum;
    }
    printf("%lld\n", best);
    return 0;
}

// day 59 (2026-10-25T15:07:15)
