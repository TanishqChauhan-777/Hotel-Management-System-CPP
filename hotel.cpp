 #include <iostream>
#include <string>
using namespace std;

class Room {
private:
    int roomNumber;
    bool isBooked;
    string guestName;

public:
    Room(int num) {
        roomNumber = num;
        isBooked = false;
    }

    int getRoomNumber() {
        return roomNumber;
    }

    void bookRoom(string name) {
        if (isBooked == false) {
            guestName = name;
            isBooked = true;
            cout << "Room booked successfully\n";
        } else {
            cout << "Room already booked\n";
        }
    }

    void checkout() {
        if (isBooked == true) {
            isBooked = false;
            guestName = "";
            cout << "Checkout successful\n";
        } else {
            cout << "Room already empty\n";
        }
    }

    void showStatus() {
        cout << "Room " << roomNumber << " : ";
        if (isBooked)
            cout << "Booked by " << guestName << endl;
        else
            cout << "Available" << endl;
    }
};

int main() {

    Room r1(101);
    Room r2(102);

    int choice;
    int roomNo;
    string name;

    do {
        cout << "\n1. Show Rooms\n";
        cout << "2. Book Room\n";
        cout << "3. Checkout Room\n";
        cout << "4. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        if (choice == 1) {
            r1.showStatus();
            r2.showStatus();
        }

        else if (choice == 2) {
            cout << "Enter Room Number: ";
            cin >> roomNo;
            cout << "Enter Name: ";
            cin >> name;

            if (roomNo == 101)
                r1.bookRoom(name);
            else if (roomNo == 102)
                r2.bookRoom(name);
            else
                cout << "Invalid Room\n";
        }

        else if (choice == 3) {
            cout << "Enter Room Number: ";
            cin >> roomNo;

            if (roomNo == 101)
                r1.checkout();
            else if (roomNo == 102)
                r2.checkout();
            else
                cout << "Invalid Room\n";
        }

    } while (choice != 4);

    return 0;
}