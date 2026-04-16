#include <iostream>
using namespace std;
int main()
 {
    double balance, serviceFee = 10.0, checkFee;
    int checks;

    cout << "Enter beginning balance: ";
    cin >> balance;

    cout << "Enter number of checks written: ";
    cin >> checks;

    if (balance < 400) {
        serviceFee += 15;
    }

    if (checks < 20) {
        checkFee = checks * 0.10;
    }
    else if (checks <= 39) {
        checkFee = checks * 0.08;
    }
    else if (checks <= 59) {
        checkFee = checks * 0.06;
    }
    else {
        checkFee = checks * 0.04;
    }

    serviceFee += checkFee;

    cout << "Total bank service fees for the month: $" << serviceFee << endl;

    return 0;
}