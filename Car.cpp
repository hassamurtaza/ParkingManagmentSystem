#include "Car.h"

Car::Car(string RegNo, string owner) : Vehicle(RegNo, owner){}

int Car::getParkingFee() const
{
	return 100;
}