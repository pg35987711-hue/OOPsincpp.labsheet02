#include <iostream>
using namespace std;

class BinaryToOctal {
private:
    string binary;

public:
    void getInput() {
        cout << "Enter binary number: ";
        cin >> binary;
    }

    void convert() {
        int decimal = 0, base = 1;

        for (int i = binary.length() - 1; i >= 0; i--) {
            decimal += (binary[i] - '0') * base;
            base *= 2;
        }

        int octal = 0, place = 1;
        while (decimal > 0) {
            octal += (decimal % 8) * place;
            decimal /= 8;
            place *= 10;
        }

        cout << "Octal: " << octal << endl;
    }
};

int main() {
    BinaryToOctal obj;
    obj.getInput();
    obj.convert();
}
