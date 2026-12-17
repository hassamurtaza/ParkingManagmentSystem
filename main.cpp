#include <iostream>
#include <string>
#include "ParkingLot.h"
#include "Car.h"
#include "Bike.h"

using namespace std;

int main()
{
    ParkingLot parking;

    int choice;
    int entryHr, exitHr;
    int vehicleType;

    string regNo, ownerName;

    do
    {
        cout << "\n====================================";
        cout << "\n       PARKING MANAGEMENT SYSTEM";
        cout << "\n====================================";
        cout << "\n1. Park Vehicle";
        cout << "\n2. Remove Vehicle";
        cout << "\n3. Display Parked Vehicles";
        cout << "\n4. Search Vehicle";
        cout << "\n5. Display Free Slots";
        cout << "\n0. Exit";
        cout << "\n====================================";
        cout << "\nEnter Your Choice: ";
        cin >> choice;

        switch (choice)
        {
        case 1:
        {
            cout << "\nSelect Vehicle Type";
            cout << "\n1. Car";
            cout << "\n2. Bike";
            cout << "\nEnter Choice: ";
            cin >> vehicleType;

            cout << "\nEnter Registration Number: ";
            getline(cin >> ws, regNo);

            cout << "Enter Owner Name: ";
            getline(cin >> ws, ownerName);

            cout << "Enter Entry Hour (0-23): ";
            cin >> entryHr;

            if (vehicleType == 1)
            {
                Car* c = new Car(regNo, ownerName);
                parking.parkVehicle(c, entryHr);
            }
            else if (vehicleType == 2)
            {
                Bike* b = new Bike(regNo, ownerName);
                parking.parkVehicle(b, entryHr);
            }
            else
            {
                cout << "Invalid Vehicle Type!" << endl;
            }

            break;
        }

        case 2:
        {
            cout << "\nEnter Registration Number: ";
            getline(cin >> ws, regNo);

            cout << "Enter Exit Hour (0-23): ";
            cin >> exitHr;

            parking.removeVehicle(regNo, exitHr);

            break;
        }

        case 3:
        {
            parking.displayParkedVehicles();
            break;
        }

        case 4:
        {
            cout << "\nEnter Registration Number: ";
            getline(cin >> ws, regNo);

            parking.searchVehicle(regNo);

            break;
        }

        case 5:
        {
            parking.displayFreeSlots();
            break;
        }

        case 0:
        {
            cout << "\nThank you for using Parking Management System!";
            break;
        }

        default:
        {
            cout << "\nInvalid Choice! Try Again." << endl;
        }
        }

    } while (choice != 0);

    return 0;
}