#include <iostream>
#include <cmath>
#include <iomanip>
#include <string> 
using namespace std;

int main() {
    double total, tip;
    tip = 0.15;

    cout << "Enter the total bill amount: ";
    cin >> total;

    tip *= total;

    cout << "The tip is: $" << tip << endl;
    cout << "The total bill including tip is: $" << total + tip << endl;

    double y = total + tip;
    int people;
    string choice;

    if (y > 50) {
        cout << "Do you want to split it? (yes/no): ";
        cin >> choice;

        if (choice == "yes") {
            cout << "How many people? ";
            cin >> people;

            if (people > 0) {
                double z = y / people;
                cout << "Each person should pay: $" << z << endl;
            } else {
                cout << "Invalid number of people." << endl;
            }
        } else {
            cout << "Total: $" << y << endl;
        }
    }

    system("pause");
    return 0;
}
