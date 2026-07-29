#include "vehicle_data.h"
#ifndef VEHICLE_DATA_H
#define VEHICLE_DATA_H

typedef struct
{
    int speed;
    int rpm;
    int fuel;
    float battery;
    int temperature;

    char gear;

    int door;
    int seatbelt;
    int brake;
    int headlight;
    int leftIndicator;
    int rightIndicator;

} VehicleData;

#endif
