#include <stdio.h>
#include "timer.h"

int main(void) {
    printf("Starting timer...\n");
    wait_seconds(3);  // wait 3 seconds
    printf("3 seconds have passed!\n");
    return 0;
}
