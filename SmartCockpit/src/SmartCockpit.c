#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <sys/socket.h>

#include "vehicle_data.h"
#include "dashboard.h"
#include "network.h"

int main(void)
{
    int clientSocket;
    VehicleData car;

    /* Connect to Vehicle Simulator */
    clientSocket = connectToServer();

    while(1)
    {
        /* Receive latest vehicle data */
        if(recv(clientSocket, &car, sizeof(VehicleData), 0) <= 0)
        {
            printf("Connection Lost!\n");
            break;
        }

        system("clear");

        printf("Connected Socket : %d\n\n", clientSocket);

        displayDashboard(&car);

        fflush(stdout);
        fflush(stdout);

        sleep(1);
    }

    return 0;
}
