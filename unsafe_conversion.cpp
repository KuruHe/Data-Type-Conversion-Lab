#include <iostream>
#include <string>
#include <climits>
using namespace std;

int main() {
    // 1. int -> short: overflow
    int largeInt = 40000;
    short shortValue = (short)largeInt;

    cout << "1. int -> short\n";
    cout << "Before: " << largeInt << "\n";
    cout << "After : " << shortValue << "\n\n";

    // 2. signed -> unsigned: sign conversion
    int negative = -25;
    unsigned int unsignedValue = (unsigned int)negative;

    cout << "2. signed int -> unsigned int\n";
    cout << "Before: " << negative << "\n";
    cout << "After : " << unsignedValue << "\n\n";

    // 3. float -> int: truncation
    float decimal = 19.875f;
    int intValue = (int)decimal;

    cout << "3. float -> int\n";
    cout << "Before: " << decimal << "\n";
    cout << "After : " << intValue << "\n\n";

    // 4. string -> numeric: no validation
    string text = "123abc";
    try {
        int number = stoi(text);
        cout << "4. string -> int\n";
        cout << "Before: " << text << "\n";
        cout << "After : " << number << "\n";
    } catch (...) {
        cout << "4. string -> int\n";
        cout << "Conversion failed unexpectedly.\n";
    }

    return 0;
}
