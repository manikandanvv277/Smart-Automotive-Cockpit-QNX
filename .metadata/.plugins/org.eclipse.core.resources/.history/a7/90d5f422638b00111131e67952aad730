#include <stdio.h>
#include "warnings.h"

void displayWarnings(VehicleData *car)
{
    int warning = 0;

    printf("\n");
    printf("=============================================================\n");
    printf("                    ACTIVE WARNINGS\n");
    printf("=============================================================\n\n");

    /* Low Fuel Warning (Testing) */
    if(car->fuel <= 95)
    {
        printf("[!] LOW FUEL WARNING\n");
        warning = 1;
    }

    /* Engine Overheat Warning (Testing) */
    if(car->temperature >= 35)
    {
        printf("[!] ENGINE OVERHEAT WARNING\n");
        warning = 1;
    }

    /* Low Battery Warning (Testing) */
    if(car->battery <= 12.5)
    {
        printf("[!] LOW BATTERY WARNING\n");
        warning = 1;
    }

    /* Over Speed Warning (Testing) */
    if(car->speed >= 30)
    {
        printf("[!] OVER SPEED WARNING\n");
        warning = 1;
    }

    if(!warning)
    {
        printf("No Active Warnings\n");
    }

    printf("\n=============================================================\n");
}
