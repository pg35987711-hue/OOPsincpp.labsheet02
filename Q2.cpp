#include <iostream>
#include <cmath>
using namespace std;

// CLASS: Blueprint
class NumberConverter {
private:
    string binary;
    int decimal;

public:
    // Input function
    void getInput() {
        cout << "Enter Binary Number: ";
        cin >> binary;

        cout << "Enter Decimal Number: ";
        cin >> decimal;
    }

    // Binary to Decimal
    int binaryToDecimal() {
        int dec = 0;
        int power = 0;

        for (int i = binary.length() - 1; i >= 0; i--) {
            if (binary[i] == '1') {
                dec += pow(2, power);
            }
            power++;
        }
        return dec;
    }

    // Decimal to Binary
    string decimalToBinary() {
        int num = decimal;
        string bin = "";

        if (num == 0) return "0";

        while (num > 0) {
            bin = char((num % 2) + '0') + bin;
            num /= 2;
        }
        return bin;
    }
};

// MAIN FUNCTION
int main() {
    NumberConverter obj;  // Object

    obj.getInput();

    cout << "Binary to Decimal: " << obj.binaryToDecimal() << endl;
    cout << "Decimal to Binary: " << obj.decimalToBinary() << endl;

    return 0;
}
