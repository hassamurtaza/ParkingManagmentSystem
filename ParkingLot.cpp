#include "ParkingLot.h"
#include <iostream>
using namespace std;

ParkingLot::ParkingLot() : ticketCount(0), totalParked(0), totalSlots(MAXSLOTS)
{
    cout << "Enter number of parking slots (1-100): ";
    cin >> totalSlots;

    if (totalSlots < 1 || totalSlots > MAXSLOTS)
    {
        cout << "Invalid number! Setting slots to 10." << endl;
        totalSlots = 10;
    }

    for (int i = 0; i < MAXSLOTS; i++)
    {
        slots[i] = ParkingSlot(i + 1);
        tickets[i] = nullptr;
    }
}

int ParkingLot::findFreeSlot() const
{
    for (int i = 0; i < totalSlots; i++)
    {
        if (slots[i].getAvailability())
        {
            return i;
        }
    }

    return -1;
}

int ParkingLot::findVehicle(string regNo) const
{
    for (int i = 0; i < ticketCount; i++)
    {
        if (tickets[i] != nullptr &&
            tickets[i]->getVehicle()->getRegistrationNo() == regNo)
        {
            return i;
        }
    }

    return -1;
}

void ParkingLot::parkVehicle(Vehicle* vehicle, int entryHr)
{
    if (vehicle == nullptr)
    {
        cout << "Invalid vehicle!" << endl;
        return;
    }

    if (findVehicle(vehicle->getRegistrationNo()) != -1)
    {
        cout << "Vehicle is already parked!" << endl;
        return;
    }

    int index = findFreeSlot();

    if (index == -1)
    {
        cout << "Parking Lot is Full!" << endl;
        return;
    }

    slots[index].parkVehicle(vehicle);

    tickets[ticketCount] =
        new Ticket(vehicle, slots[index].getSlotNumber(), entryHr);

    ticketCount++;
    totalParked++;

    cout << "Vehicle Parked in Slot: "
        << slots[index].getSlotNumber() << endl;

    tickets[ticketCount - 1]->dispTicket();
}

void ParkingLot::removeVehicle(string regNo, int exitHr)
{
    int index = findVehicle(regNo);

    if (index == -1)
    {
        cout << "Vehicle Not Found!" << endl;
        return;
    }

    Ticket* t = tickets[index];

    int slotNo = t->getSlotNumber();
    int duration = exitHr - t->getEntryHr();

    if (duration <= 0)
    {
        duration = 1;
    }

    int fee = duration * t->getVehicle()->getParkingFee();

    cout << "\n----- PARKING RECEIPT -----" << endl;

    t->dispTicket();

    cout << "Exit Hour: " << exitHr << endl;
    cout << "Duration: " << duration << " hours" << endl;
    cout << "Total Fee: Rs. " << fee << endl;

    slots[slotNo - 1].releaseSlot();

    delete t;

    for (int i = index; i < ticketCount - 1; i++)
    {
        tickets[i] = tickets[i + 1];
    }

    tickets[ticketCount - 1] = nullptr;

    ticketCount--;
    totalParked--;
}

void ParkingLot::displayParkedVehicles() const
{
    if (totalParked == 0)
    {
        cout << "No Vehicles Parked." << endl;
        return;
    }

    cout << "\n========== PARKED VEHICLES ==========" << endl;

    for (int i = 0; i < ticketCount; i++)
    {
        if (tickets[i] != nullptr)
        {
            tickets[i]->dispTicket();
        }
    }
}

void ParkingLot::displayFreeSlots() const
{
    int freeCount = 0;

    cout << "\n========== FREE SLOTS ==========" << endl;

    for (int i = 0; i < totalSlots; i++)
    {
        if (slots[i].getAvailability())
        {
            cout << slots[i].getSlotNumber() << " ";
            freeCount++;
        }
    }

    cout << "\nTotal Free Slots: " << freeCount << endl;
}

void ParkingLot::searchVehicle(string regNo) const
{
    int index = findVehicle(regNo);

    if (index == -1)
    {
        cout << "Vehicle Not Found!" << endl;
        return;
    }

    cout << "\nVehicle Found!" << endl;
    tickets[index]->dispTicket();
}

ParkingLot::~ParkingLot()
{
    for (int i = 0; i < ticketCount; i++)
    {
        delete tickets[i];
    }
}