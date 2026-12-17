#ifndef PARKINGSLOT_H
#define PARKINGSLOT_H

#include "Vehicle.h"

class ParkingSlot
{
private:
	int SlotNo;
	bool isOccupied;
	Vehicle* parkedVehicle;
public:
	ParkingSlot();
	ParkingSlot(int number);
	bool getAvailability() const;
	int  getSlotNumber() const;
	void parkVehicle(Vehicle* vehicle);
	void releaseSlot();
	void displaySlot() const;
};

#endif 
