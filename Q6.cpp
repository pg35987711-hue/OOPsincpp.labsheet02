#include <iostream>
using namespace std;

class OctalToDecimal {
private:
    int octal;

public:
    void getInput() {
        cout << "Enter octal number: ";
        cin >> octal;
    }

    void convert() {
        int decimal = 0, base = 1;

        while (octal > 0) {
            decimal += (octal % 10) * base;
            base *= 8;
            octal /= 10;
        }

        cout << "Decimal: " << decimal << endl;
    }
};

int main() {
    OctalToDecimal obj;
    obj.getInput();
    obj.convert();
}
