#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <sys/socket.h>

#include "vehicle_data.h"
#include "simulator.h"
#include "network.h"

int main(void)
{
    int serverSocket;
    int clientSocket;

    VehicleData car;

    /* Start TCP Server */
    serverSocket = startServer();

    /* Wait for SmartCockpit to connect */
    clientSocket = waitForClient(serverSocket);

    /* Initialize Vehicle Data */
    car.speed = 0;
    car.rpm = 0;
    car.fuel = 100;
    car.battery = 12.6;
    car.temperature = 30;

    car.gear = 'P';

    car.door = 0;
    car.seatbelt = 1;
    car.brake = 0;
    car.headlight = 0;
    car.leftIndicator = 0;
    car.rightIndicator = 0;

    while(1)
    {
        /* Clear Screen */
        printf("\033[2J\033[H");

        /* Update Vehicle Data */
        updateVehicleData(&car);

        /* Send data to SmartCockpit */
        send(clientSocket, &car, sizeof(VehicleData), 0);

        printf("=====================================================================\n");
        printf("                     VEHICLE SIMULATOR\n");
        printf("=====================================================================\n\n");

        printf("SERVER STATUS\n");
        printf("-------------\n");
        printf("TCP Server      : RUNNING\n");
        printf("Client Socket   : %d\n", clientSocket);
        printf("Connection      : ESTABLISHED\n");

        printf("\n=====================================================================\n");
        printf("                     LIVE VEHICLE DATA\n");
        printf("=====================================================================\n\n");

        printf("Speed           : %3d km/h\n", car.speed);
        printf("Engine RPM      : %4d rpm\n", car.rpm);
        printf("Gear Position   : %c\n", car.gear);

        printf("\n");

        printf("Fuel Level      : %3d %%\n", car.fuel);
        printf("Battery Voltage : %.1f V\n", car.battery);
        printf("Temperature     : %d C\n", car.temperature);

        printf("\n=====================================================================\n");
        printf("                     VEHICLE STATUS\n");
        printf("=====================================================================\n\n");

        printf("Door            : %s\n",
               car.door ? "OPEN" : "CLOSED");

        printf("Seat Belt       : %s\n",
               car.seatbelt ? "FASTENED" : "NOT FASTENED");

        printf("Brake           : %s\n",
               car.brake ? "ON" : "OFF");

        printf("Head Light      : %s\n",
               car.headlight ? "ON" : "OFF");

        printf("Left Indicator  : %s\n",
               car.leftIndicator ? "ON" : "OFF");

        printf("Right Indicator : %s\n",
               car.rightIndicator ? "ON" : "OFF");

        printf("\n=====================================================================\n");
        printf("DATA TRANSMISSION : ACTIVE\n");
        printf("Update Rate       : 1 Second\n");
        printf("Protocol          : TCP/IP\n");
        printf("Target            : SmartCockpit\n");
        printf("=====================================================================\n");

        fflush(stdout);

        sleep(1);
    }

    return 0;
}
