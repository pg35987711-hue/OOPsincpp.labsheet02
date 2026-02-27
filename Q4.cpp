#include <iostream>
using namespace std;

class NeonNumber {
private:
    int num;

public:
    void getInput() {
        cout << "Enter number: ";
        cin >> num;
    }

    void checkNeon() {
        int square = num * num;
        int sum = 0;

        while (square > 0) {
            sum += square % 10;
            square /= 10;
        }

        if (sum == num)
            cout << "Neon Number\n";
        else
            cout << "Not a Neon Number\n";
    }
};

int main() {
    NeonNumber obj;
    obj.getInput();
    obj.checkNeon();
}
