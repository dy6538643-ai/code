/* Q133 */
#include <stdio.h>

enum Month { JAN = 1, FEB, MAR, APR, MAY, JUN, JUL, AUG, SEP, OCT, NOV, DEC };

int main(void) {
    const char *names[] = {"January", "February", "March", "April",
                           "May", "June", "July", "August",
                           "September", "October", "November", "December"};

    for (enum Month m = JAN; m <= DEC; m++) {
        printf("%s: ", names[m - JAN]);
        switch (m) {
            case FEB:
                printf("28 days (29 in a leap year)\n");
                break;
            case APR: case JUN: case SEP: case NOV:
                printf("30 days\n");
                break;
            default:
                printf("31 days\n");
        }
    }
    return 0;
}

// day 83 (2026-11-18T11:21:41)
