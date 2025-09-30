#include <iostream>
#include <cmath>
#include <iomanip>
using namespace std;

int main() {
    int l1, l2, l3;
    cout << "enter 3 dimentions of triangle: ";
    cin >> l1 >> l2 >> l3;
    if (l1 + l2 > l3 && l1 + l3 > l2 && l2 + l3 > l1) {
        if (l1 == l2 && l2 == l3) {
            cout << "equilateral triangle";
        }
        else if (l1 == l2 || l2 == l3 || l1 == l3) {
            cout << "isosceles triangle";
        }
        else if(l1!=l2 && l2!=l3 && l1!=l3)
        {
            cout << "scalene triangle";
        }
    }
        else 
        cout << "this is not a triangle";
        cout << "\n THANK U \n";
       system("pause");
        return 0;
    
}