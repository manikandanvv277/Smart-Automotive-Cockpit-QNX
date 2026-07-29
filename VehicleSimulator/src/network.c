#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#include <unistd.h>
#include <arpa/inet.h>
#include <sys/socket.h>

#include "network.h"

#define PORT 5000

int startServer(void)
{
    int serverSocket;
    struct sockaddr_in serverAddr;

    serverSocket = socket(AF_INET, SOCK_STREAM, 0);

    if(serverSocket < 0)
    {
        perror("Socket creation failed");
        exit(EXIT_FAILURE);
    }

    memset(&serverAddr, 0, sizeof(serverAddr));

    serverAddr.sin_family = AF_INET;
    serverAddr.sin_addr.s_addr = INADDR_ANY;
    serverAddr.sin_port = htons(PORT);

    if(bind(serverSocket, (struct sockaddr *)&serverAddr, sizeof(serverAddr)) < 0)
    {
        perror("Bind failed");
        exit(EXIT_FAILURE);
    }

    if(listen(serverSocket, 1) < 0)
    {
        perror("Listen failed");
        exit(EXIT_FAILURE);
    }

    printf("Server started on Port %d\n", PORT);
    printf("Waiting for SmartCockpit...\n");

    return serverSocket;
}

int waitForClient(int serverSocket)
{
    int clientSocket;

    clientSocket = accept(serverSocket, NULL, NULL);

    if(clientSocket < 0)
    {
        perror("Accept failed");
        exit(EXIT_FAILURE);
    }

    printf("SmartCockpit Connected!\n");

    return clientSocket;
}
