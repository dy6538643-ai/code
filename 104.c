/* Q104 */
#include <stdio.h>
#include <math.h>

int main(void) {
    int n;
    if (scanf("%d", &n) != 1 || n < 1) {
        printf("Invalid input\n");
        return 1;
    }
    /* The condition reduces to x * x = n(n+1)/2 */
    long long total = (long long)n * (n + 1) / 2;
    long long x = (long long)sqrt((double)total);

    printf("%lld\n", x * x == total ? x : -1LL);
    return 0;
}

// day 54 (2026-10-20T09:42:31)
