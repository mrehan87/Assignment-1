#include <iostream>
using namespace std;
int main()
 {
    double seconds;

    cout << "Enter number of seconds: ";
    cin >> seconds;

    if (seconds >= 86400) {
        double days = seconds / 86400;
        cout << "Days: " << days << endl;
    }
    else if (seconds >= 3600) {
        double hours = seconds / 3600;
        cout << "Hours: " << hours << endl;
    }
    else if (seconds >= 60) {
        double minutes = seconds / 60;
        cout << "Minutes: " << minutes << endl;
    }
    else {
        cout << "Seconds: " << seconds << endl;
    }

    return 0;
}