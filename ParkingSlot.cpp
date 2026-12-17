#include "ParkingSlot.h"

ParkingSlot::ParkingSlot(): SlotNo(0), isOccupied(false), parkedVehicle(nullptr){}
ParkingSlot::ParkingSlot(int number):SlotNo(number),isOccupied(false), parkedVehicle(nullptr){}

bool ParkingSlot::getAvailability() const
{
	return !isOccupied;
}

int ParkingSlot::getSlotNumber() const
{
	return SlotNo;
}

void ParkingSlot::parkVehicle(Vehicle* vehicle)
{
	if (!isOccupied && vehicle != nullptr)
	{
		parkedVehicle = vehicle;
		isOccupied = true;

		cout << "Vehicle Parked sucessfully!" << endl;
	}
	else
	{
		cout << "Parking slot is not available!" << endl;
	}
}



void ParkingSlot::releaseSlot()
{
	if (isOccupied)
	{
		parkedVehicle = nullptr;
		isOccupied = false;

		cout << "Parking slot released successfully!" << endl;
	}
	else
	{
		cout << "Parking slot is already empty!" << endl;
	}
}

void ParkingSlot::displaySlot() const
{
	cout << "\nSlot Number: " << SlotNo;
	if (isOccupied)
	{
		cout << "\nStatus: Occupied";
		cout << "\nVehicle: " << parkedVehicle->getRegistrationNo();
	}
	else
	{
		cout << "\nStatus: Available";
	}

	cout << endl;
}