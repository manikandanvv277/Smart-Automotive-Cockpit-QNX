/*
 * receiver.c
 *
 *  Created on: 20-May-2026
 *      Author: Manikandan
 */


#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#include <sys/socket.h>
#include <arpa/inet.h>
#include <unistd.h>

int main() {

    int server_fd, client_fd;

    struct sockaddr_in address;

    char buffer[1024] = {0};

    server_fd = socket(AF_INET, SOCK_STREAM, 0);

    address.sin_family = AF_INET;
    address.sin_addr.s_addr = INADDR_ANY;
    address.sin_port = htons(5000);

    bind(server_fd,
         (struct sockaddr *)&address,
         sizeof(address));

    listen(server_fd, 3);

    printf("Waiting for Python data...\n");

    client_fd = accept(server_fd, NULL, NULL);

    while(1) {

        memset(buffer, 0, sizeof(buffer));

        read(client_fd, buffer, 1024);

        if(strcmp(buffer, "1") == 0) {

            printf("POTHOLE DETECTED\n");

        } else {

            printf("NORMAL ROAD\n");
        }
    }

    close(server_fd);

    return 0;
}
