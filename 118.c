/* Q118 */
#include <stdio.h>

int main(void) {
    int n, a[1000];
    if (scanf("%d", &n) != 1 || n < 1 || n > 1000) {
        printf("Invalid size\n");
        return 1;
    }
    for (int i = 0; i < n; i++)
        scanf("%d", &a[i]);
    /* XOR of 0..n and all elements leaves the missing number */
    int missing = n;
    for (int i = 0; i < n; i++)
        missing ^= i ^ a[i];

    printf("%d\n", missing);
    return 0;
}

// day 68 (2026-11-03T13:14:33)
