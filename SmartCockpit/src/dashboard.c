#include <stdio.h>
#include "dashboard.h"
#include "warnings.h"


void displayDashboard(VehicleData *car)
{
    printf("\n");
    printf("=================================================\n");
    printf("         SMART AUTOMOTIVE COCKPIT\n");
    printf("=================================================\n\n");

    printf("Speed             : %d km/h\n", car->speed);
    printf("Engine RPM        : %d\n", car->rpm);
    printf("Gear              : %c\n", car->gear);
    printf("Fuel Level        : %d %%\n", car->fuel);
    printf("Battery Voltage   : %.1f V\n", car->battery);
    printf("Temperature       : %d C\n\n", car->temperature);

    printf("Door Status       : %s\n", car->door ? "OPEN" : "CLOSED");
    printf("Seat Belt         : %s\n", car->seatbelt ? "FASTENED" : "NOT FASTENED");
    printf("Brake             : %s\n", car->brake ? "ON" : "OFF");
    printf("Head Light        : %s\n", car->headlight ? "ON" : "OFF");
    printf("Left Indicator    : %s\n", car->leftIndicator ? "ON" : "OFF");
    printf("Right Indicator   : %s\n", car->rightIndicator ? "ON" : "OFF");

    displayWarnings(car);
}
