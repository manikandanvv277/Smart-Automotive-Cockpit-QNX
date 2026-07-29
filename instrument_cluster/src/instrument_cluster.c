#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <fcntl.h>
#include <sys/mman.h>

#define SHM_NAME "/wheel_speed"
#define SHM_SIZE sizeof(int)

int main() {
    int fd;
    int *speed;

    // retry until sensor_sim has created the shared memory
    while ((fd = shm_open(SHM_NAME, O_RDONLY, 0666)) == -1) {
        printf("[instrument_cluster] waiting for sensor_sim...\n");
        fflush(stdout);
        sleep(1);
    }

    speed = (int *)mmap(NULL, SHM_SIZE, PROT_READ, MAP_SHARED, fd, 0);
    if (speed == MAP_FAILED) { perror("mmap"); exit(1); }

    while (1) {
        printf("[instrument_cluster] SPEED GAUGE: %d km/h\n", *speed);
        fflush(stdout);
        sleep(1);
    }
    return 0;
}
