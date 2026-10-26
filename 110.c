/* Q110 */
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
    /* Queue of indices whose values are in decreasing order */
    int q[1000], front = 0, rear = 0;
    for (int i = 0; i < n; i++) {
        if (front < rear && q[front] <= i - k)
            front++;
        while (front < rear && a[q[rear - 1]] <= a[i])
            rear--;
        q[rear++] = i;
        if (i >= k - 1)
            printf("%d ", a[q[front]]);
    }
    printf("\n");
    return 0;
}

// day 60 (2026-10-26T15:15:34)
