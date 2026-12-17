#ifndef PARKINGLOT_H
#define PARKINGLOT_H

#include "ParkingSlot.h"
#include "Ticket.h"

#define MAXSLOTS 100

class ParkingLot
{
private:
    ParkingSlot slots[MAXSLOTS];
    Ticket* tickets[MAXSLOTS];

    int ticketCount;
    int totalParked;
    int totalSlots;

    int findFreeSlot() const;
    int findVehicle(string regNo) const;

public:
    ParkingLot();

    void parkVehicle(Vehicle* vehicle, int entryHr);
    void removeVehicle(string regNo, int exitHr);
    void displayParkedVehicles() const;
    void displayFreeSlots() const;
    void searchVehicle(string regNo) const;

    ~ParkingLot();
};

#endif