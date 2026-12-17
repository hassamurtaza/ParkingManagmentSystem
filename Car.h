#ifndef CAR_H
#define CAR_H

#include "Vehicle.h"

class Car :public Vehicle
{
public:
	Car(string regNo, string owner);
	virtual int getParkingFee() const;
};
#endif
