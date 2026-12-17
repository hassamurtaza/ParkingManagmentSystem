#ifndef TICKET_H
#define TICKET_H

#include "Vehicle.h"

class Ticket
{
private:
    Vehicle* vehicle;
    int slotNumber;
    int entryHr;

public:
    Ticket(Vehicle* v, int slot, int entry);

    Vehicle* getVehicle() const;
    int getSlotNumber() const;
    int getEntryHr() const;

    void dispTicket() const;
};

#endif