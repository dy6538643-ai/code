/* Q108 */
#include <stdio.h>

int main(void) {
    int n, a[1000];
    if (scanf("%d", &n) != 1 || n < 1 || n > 1000) {
        printf("Invalid size\n");
        return 1;
    }
    for (int i = 0; i < n; i++)
        scanf("%d", &a[i]);
    long long answer[1000];
    long long prefix = 1, suffix = 1;

    for (int i = 0; i < n; i++) {
        answer[i] = prefix;
        prefix *= a[i];
    }
    for (int i = n - 1; i >= 0; i--) {
        answer[i] *= suffix;
        suffix *= a[i];
    }
    for (int i = 0; i < n; i++)
        printf("%lld ", answer[i]);
    printf("\n");
    return 0;
}

// day 58 (2026-10-24T12:19:09)
