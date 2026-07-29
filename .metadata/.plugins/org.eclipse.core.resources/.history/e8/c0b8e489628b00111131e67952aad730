#include "simulator.h"

void updateVehicleData(VehicleData *car)
{
    car->speed += 10;

    if(car->speed > 120)
        car->speed = 0;

    car->rpm = car->speed * 50;

    if(car->speed == 0)
        car->gear = 'P';
    else if(car->speed <= 20)
        car->gear = '1';
    else if(car->speed <= 40)
        car->gear = '2';
    else if(car->speed <= 60)
        car->gear = '3';
    else if(car->speed <= 90)
        car->gear = '4';
    else
        car->gear = '5';

    if(car->fuel > 0)
        car->fuel--;

    if(car->temperature < 95)
        car->temperature++;

    if(car->battery > 11.8)
        car->battery -= 0.02;

    car->headlight = (car->speed > 40);

    car->leftIndicator = (car->speed % 20 == 0);
    car->rightIndicator = (car->speed % 30 == 0);

    car->brake = (car->speed == 0);
}
