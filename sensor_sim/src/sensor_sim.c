#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <unistd.h>
#include <fcntl.h>
#include <sys/mman.h>
#include <sys/stat.h>

#define SHM_NAME "/wheel_speed"
#define SHM_SIZE sizeof(int)

int main() {
    int fd = shm_open(SHM_NAME, O_CREAT | O_RDWR, 0666);
    if (fd == -1) { perror("shm_open"); exit(1); }

    ftruncate(fd, SHM_SIZE);
    int *speed = (int *)mmap(NULL, SHM_SIZE, PROT_READ | PROT_WRITE, MAP_SHARED, fd, 0);
    if (speed == MAP_FAILED) { perror("mmap"); exit(1); }

    int val = 0;
    while (1) {
        val = (val + 5) % 180;
        *speed = val;
        printf("[sensor_sim] wheel speed = %d km/h\n", val);
        fflush(stdout);
        sleep(1);
    }
    return 0;
}
