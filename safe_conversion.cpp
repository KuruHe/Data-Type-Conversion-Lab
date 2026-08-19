#include <iostream>
#include <string>
#include <limits>
#include <stdexcept>
using namespace std;

bool safeIntToShort(int value, short& result) {
    if (value < numeric_limits<short>::min() ||
        value > numeric_limits<short>::max()) {
        return false;
    }
    result = static_cast<short>(value);
    return true;
}

bool safeSignedToUnsigned(int value, unsigned int& result) {
    if (value < 0) {
        return false;
    }
    result = static_cast<unsigned int>(value);
    return true;
}

bool safeFloatToInt(float value, int& result) {
    if (value < static_cast<float>(numeric_limits<int>::min()) ||
        value > static_cast<float>(numeric_limits<int>::max())) {
        return false;
    }
    result = static_cast<int>(value);
    return true;
}

bool safeStringToInt(const string& text, int& result) {
    try {
        size_t pos = 0;
        long long value = stoll(text, &pos);

        // Reject partially numeric strings such as "123abc".
        if (pos != text.length()) {
            return false;
        }

        if (value < numeric_limits<int>::min() ||
            value > numeric_limits<int>::max()) {
            return false;
        }

        result = static_cast<int>(value);
        return true;
    } catch (...) {
        return false;
    }
}

int main() {
    int largeInt = 40000;
    short shortValue;
    cout << "1. int -> short\n";
    cout << "Before: " << largeInt << "\n";
    if (safeIntToShort(largeInt, shortValue))
        cout << "After : " << shortValue << "\n";
    else
        cout << "Error : Value is outside the range of short.\n";
    cout << "\n";

    int negative = -25;
    unsigned int unsignedValue;
    cout << "2. signed int -> unsigned int\n";
    cout << "Before: " << negative << "\n";
    if (safeSignedToUnsigned(negative, unsignedValue))
        cout << "After : " << unsignedValue << "\n";
    else
        cout << "Error : Negative value cannot be safely converted to unsigned int.\n";
    cout << "\n";

    float decimal = 19.875f;
    int intValue;
    cout << "3. float -> int\n";
    cout << "Before: " << decimal << "\n";
    if (safeFloatToInt(decimal, intValue))
        cout << "After : " << intValue << " (fraction truncated)\n";
    else
        cout << "Error : Float value is outside the range of int.\n";
    cout << "\n";

    string text = "123abc";
    int number;
    cout << "4. string -> int\n";
    cout << "Before: " << text << "\n";
    if (safeStringToInt(text, number))
        cout << "After : " << number << "\n";
    else
        cout << "Error : String is not a valid integer.\n";

    return 0;
}
