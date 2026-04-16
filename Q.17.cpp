#include <iostream>
using namespace std;
int main()
 {
    int choice;

    cout << "Headphone Menu:\n";
    cout << "1. Noise Canceling\n";
    cout << "2. Wireless\n";
    cout << "3. Wired Budget\n";
    cout << "Enter your choice (1-3): ";
    cin >> choice;

    if (choice == 1) {
        cout << "Price of Noise Canceling Headphones: $249.00" << endl;
    }
    else if (choice == 2) {
        cout << "Price of Wireless Headphones: $199.00" << endl;
    }
    else if (choice == 3) {
        cout << "Price of Wired Budget Headphones: $49.00" << endl;
    }
    else {
        cout << "Invalid choice!" << endl;
    }

    return 0;
}