#include <iostream>
using namespace std;

int main() {
    int choice;
    do {
        cout << "0. Exit\n";
        cout << "Choose an option: ";
        cin >> choice;
        switch (choice) {
        case 0:
            cout << "Exiting program...\n";
            break;
        default:
            cout << "Invalid option.\n";
        }
    } while (choice != 0);
    return 0;
}