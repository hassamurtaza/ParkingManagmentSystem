#ifndef BIKE_H
#define BIKE_H

#include "Vehicle.h"

class Bike :public Vehicle
{
public:
	Bike(string regNo, string owner);
	virtual int getParkingFee() const;
};

#endif 