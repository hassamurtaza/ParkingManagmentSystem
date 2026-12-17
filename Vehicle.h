#ifndef VEHICLE_H
#define VEHICLE_H
#include<iostream>
using namespace std;

class Vehicle
{
protected:
	string registrationNo;
	string ownerName;
public:
	Vehicle(string regno, string owner);
	void setRegNo(string regno);
	void setownerName(string ownerName);
	string getRegistrationNo() const;
	string getOwnerName() const;

	virtual int getParkingFee() const = 0;

	virtual ~Vehicle();

};
#endif