/* Q137 */
#include <stdio.h>

enum Role { ADMIN, USER, GUEST };

int main(void) {
    int value;
    printf("Enter role (0=ADMIN, 1=USER, 2=GUEST): ");
    if (scanf("%d", &value) != 1) {
        printf("Invalid input\n");
        return 1;
    }
    switch (value) {
        case ADMIN: printf("Welcome Admin! You have full access.\n"); break;
        case USER:  printf("Welcome User! You have limited access.\n"); break;
        case GUEST: printf("Welcome Guest! You have view-only access.\n"); break;
        default:    printf("Invalid role\n");
    }
    return 0;
}

// day 87 (2026-11-22T10:53:04)
