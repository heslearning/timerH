#include "timer.h"
#include <time.h>

// simple software timer using system clock
void wait_seconds(int seconds) {
    time_t start = time(NULL);
    while (difftime(time(NULL), start) < seconds) {
        // just wait (busy wait)
    }
}
