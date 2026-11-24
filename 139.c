/* Q139 */
#include <stdio.h>

enum Level { LOW = 5, MEDIUM = 10, HIGH = 20 };

int main(void) {
    enum Level level = MEDIUM;
    int number = level;   /* enum converts directly to int */

    printf("LOW = %d\n", LOW);
    printf("MEDIUM = %d\n", MEDIUM);
    printf("HIGH = %d\n", HIGH);
    printf("Value stored in level: %d\n", number);
    printf("level + 1 = %d\n", level + 1);
    return 0;
}

// day 89 (2026-11-24T10:34:17)
