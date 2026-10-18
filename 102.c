/* Q102 */
#include <stdio.h>

int main(void) {
    int n, a[1000];
    if (scanf("%d", &n) != 1 || n < 1 || n > 1000) {
        printf("Invalid size\n");
        return 1;
    }
    for (int i = 0; i < n; i++)
        scanf("%d", &a[i]);
    int x, ans = -1;
    scanf("%d", &x);

    int lo = 0, hi = n - 1;
    while (lo <= hi) {
        int mid = lo + (hi - lo) / 2;
        if (a[mid] >= x) {
            ans = mid;
            hi = mid - 1;
        } else {
            lo = mid + 1;
        }
    }
    printf("%d\n", ans);
    return 0;
}

// day 52 (2026-10-18T09:47:51)
