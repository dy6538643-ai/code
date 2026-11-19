/* Q134 */
#include <stdio.h>

enum Status { SUCCESS, FAILURE, TIMEOUT };

int main(void) {
    int value;
    printf("Enter status (0=SUCCESS, 1=FAILURE, 2=TIMEOUT): ");
    if (scanf("%d", &value) != 1) {
        printf("Invalid input\n");
        return 1;
    }
    switch (value) {
        case SUCCESS: printf("Operation successful\n"); break;
        case FAILURE: printf("Operation failed\n");     break;
        case TIMEOUT: printf("Operation timed out\n");  break;
        default:      printf("Unknown status\n");
    }
    return 0;
}

// day 84 (2026-11-19T13:27:17)
