/* Q107 */
#include <stdio.h>

int main(void) {
    int n, a[1000];
    if (scanf("%d", &n) != 1 || n < 1 || n > 1000) {
        printf("Invalid size\n");
        return 1;
    }
    for (int i = 0; i < n; i++)
        scanf("%d", &a[i]);
    for (int i = 0; i < n; i++) {
        int result = -1;
        for (int j = i - 1; j >= 0; j--) {
            if (a[j] > a[i]) {
                result = a[j];
                break;
            }
        }
        printf("%d%s", result, i < n - 1 ? "," : "\n");
    }
    return 0;
}

// day 57 (2026-10-23T10:08:55)
