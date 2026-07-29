#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>

int main() {
    int counter = 0;
    while (1) {
        printf("[infotainment] Now Playing: Track %d | Map: Zoomed 12x\n", counter);
        fflush(stdout);
        counter++;
        sleep(1);

        if (counter == 8) {
            printf("[infotainment] Simulating crash...\n");
            fflush(stdout);
            int *bad_ptr = NULL;
            *bad_ptr = 1;
        }
    }
    return 0;
}
