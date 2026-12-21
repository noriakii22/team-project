#include <iostream>
using namespace std;

const double PI = 3.14159265358979;

double sphereVolume(double r) {
    return 4.0 / 3.0 * PI * r * r * r;
}

double sphereSurface(double r) {
    return 4 * PI * r * r;
}

int main() {
    int choice;
    double r;
    do {
        cout << "\n=== Variant 14: Sphere ===\n";
        cout << "1. Volume\n";
        cout << "2. Surface area\n";
        cout << "0. Exit\n";
        cout << "Choose an option: ";
        cin >> choice;
        switch (choice) {
        case 1:
            cout << "Enter radius r: ";
            cin >> r;
            if (r < 0)
                cout << "Error: radius cannot be negative.\n";
            else
                cout << "Volume = " << sphereVolume(r) << " cubic units\n";
            break;
        case 2:
            cout << "Enter radius r: ";
            cin >> r;
            if (r < 0)
                cout << "Error: radius can't be negative.\n";
            else
                cout << "Surface area = " << sphereSurface(r) << " square units\n";
            break;
        case 0:
            cout << "Exiting program...\n";
            break;
        default:
            cout << "Invalid option.\n";
        }
    } while (choice != 0);
    return 0;
}