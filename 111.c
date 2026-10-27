/* Q111 */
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
    /* Queue of indices of negative numbers */
    int q[1000], front = 0, rear = 0;
    for (int i = 0; i < n; i++) {
        if (a[i] < 0)
            q[rear++] = i;
        if (front < rear && q[front] <= i - k)
            front++;
        if (i >= k - 1)
            printf("%d ", front < rear ? a[q[front]] : 0);
    }
    printf("\n");
    return 0;
}

// day 61 (2026-10-27T13:08:58)
