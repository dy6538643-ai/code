/* Q138 */
#include <stdio.h>

enum Color { RED, GREEN, BLUE, BLACK, WHITE, COLOR_COUNT };

int main(void) {
    /* C cannot get enum names at run time, so store them in an array */
    const char *names[] = {"RED", "GREEN", "BLUE", "BLACK", "WHITE"};

    for (int i = RED; i < COLOR_COUNT; i++)
        printf("%s = %d\n", names[i], i);
    return 0;
}

// day 88 (2026-11-23T12:38:29)
