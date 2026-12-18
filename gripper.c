#include <stdio.h>

int main(void) {
    char confirmation;
    puts("Idle\nDetect\nGrip");
    puts("Simulate grip confirmed? (y/n)");
    if (scanf(" %c", &confirmation) != 1 ||
        (confirmation != 'y' && confirmation != 'n')) {
        fputs("Enter y or n.\n", stderr);
        return 1;
    }
    if (confirmation == 'n') {
        puts("Stopped: no grip confirmation.");
        return 0;
    }
    puts("Move\nRelease");
    return 0;
}
