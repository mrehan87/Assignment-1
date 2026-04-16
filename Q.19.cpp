#include <iostream>
using namespace std;
int main() 
{
    int package;
    double gbUsed, bill;

    cout << "Enter the package purchased (1, 2, or 3): ";
    cin >> package;

    cout << "Enter the number of gigabytes used: ";
    cin >> gbUsed;

    if (package == 1) {
        bill = 39.99;
        if (gbUsed > 4) {
            bill += (gbUsed - 4) * 10;
        }
    }
    else if (package == 2) {
        bill = 59.99;
        if (gbUsed > 8) {
            bill += (gbUsed - 8) * 5;
        }
    }
    else if (package == 3) {
        bill = 69.99; 
    }
    else {
        cout << "Invalid package selected." << endl;
        return 0;
    }

    cout << "The total amount due is: $" << bill << endl;

    return 0;
}