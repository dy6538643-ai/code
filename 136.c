/* Q136 */
#include <stdio.h>

enum Menu { ADD = 1, SUBTRACT, MULTIPLY };

int main(void) {
    int choice;
    double a, b;

    printf("1. ADD\n2. SUBTRACT\n3. MULTIPLY\nEnter choice: ");
    if (scanf("%d", &choice) != 1) {
        printf("Invalid input\n");
        return 1;
    }
    printf("Enter two numbers: ");
    if (scanf("%lf %lf", &a, &b) != 2) {
        printf("Invalid input\n");
        return 1;
    }
    switch (choice) {
        case ADD:      printf("Result: %g\n", a + b); break;
        case SUBTRACT: printf("Result: %g\n", a - b); break;
        case MULTIPLY: printf("Result: %g\n", a * b); break;
        default:       printf("Invalid choice\n");
    }
    return 0;
}

// day 86 (2026-11-21T11:07:08)
