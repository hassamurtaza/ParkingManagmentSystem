#include "Bike.h"

Bike::Bike(string regNo, string owner): Vehicle(regNo, owner){}

int Bike::getParkingFee() const
{
	return 50;
}