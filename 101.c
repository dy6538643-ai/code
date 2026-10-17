/* Q101 */
#include <stdio.h>

int main(void) {
    int n, a[1000];
    if (scanf("%d", &n) != 1 || n < 1 || n > 1000) {
        printf("Invalid size\n");
        return 1;
    }
    for (int i = 0; i < n; i++)
        scanf("%d", &a[i]);
    int target, first = -1, last = -1;
    scanf("%d", &target);

    /* Two binary searches: O(log n) */
    int lo = 0, hi = n - 1;
    while (lo <= hi) {
        int mid = lo + (hi - lo) / 2;
        if (a[mid] >= target) {
            if (a[mid] == target) first = mid;
            hi = mid - 1;
        } else {
            lo = mid + 1;
        }
    }
    lo = 0;
    hi = n - 1;
    while (lo <= hi) {
        int mid = lo + (hi - lo) / 2;
        if (a[mid] <= target) {
            if (a[mid] == target) last = mid;
            lo = mid + 1;
        } else {
            hi = mid - 1;
        }
    }
    printf("%d, %d\n", first, last);
    return 0;
}

// day 51 (2026-10-17T12:28:46)
