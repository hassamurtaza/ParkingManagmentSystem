#include "Ticket.h"

Ticket::Ticket(Vehicle* v, int slot, int entry)
{
    vehicle = v;
    slotNumber = slot;
    entryHr = entry;
}

Vehicle* Ticket::getVehicle() const
{
    return vehicle;
}

int Ticket::getSlotNumber() const
{
    return slotNumber;
}

int Ticket::getEntryHr() const
{
    return entryHr;
}

void Ticket::dispTicket() const
{
    cout << "\nTicket Details";
    cout << "\nVehicle Number: " << vehicle->getRegistrationNo();
    cout << "\nOwner Name: " << vehicle->getOwnerName();
    cout << "\nSlot Number: " << slotNumber;
    cout << "\nEntry Hour: " << entryHr << endl;
}