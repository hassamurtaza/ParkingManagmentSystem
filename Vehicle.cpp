#include "Vehicle.h"

Vehicle::Vehicle(string regno, string owner) :registrationNo (regno), ownerName (owner){}
void Vehicle::setRegNo(string regNo) 
{
	registrationNo = regNo;
}
void Vehicle :: setownerName(string owner)
{
	ownerName = owner;
}

string Vehicle::getRegistrationNo() const
{
	return registrationNo;
}

string Vehicle::getOwnerName() const
{
	return ownerName;
}

Vehicle::~Vehicle(){}