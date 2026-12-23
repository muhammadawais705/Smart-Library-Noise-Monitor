#include <iostream>
using namespace std;

int main() {
    float noise;

    cout << "=== Noise Level Monitoring System ===" << endl;
    cout << "Enter noise level (dB): ";
    cin >> noise;

    // Check for invalid input (letters or negative numbers)
    if (cin.fail() || noise < 0) {
        cout << "Invalid input! Please enter a number that is 0 or greater." << endl;
        return 1;
    }

    if (noise < 50) {
        cout << "Status: GREEN (Normal) - The environment is calm." << endl;
        cout << '\a';        // 1 beep
    }
    else if (noise <= 70) {
        cout << "Status: YELLOW (Warning) - Noise is rising, be careful." << endl;
        cout << "\a\a";      // 2 beeps
    }
    else {
        cout << "Status: RED (Loud Alert) - Noise is too high!" << endl;
        cout << "\a\a\a";    // 3 beeps
    }

    return 0;
}