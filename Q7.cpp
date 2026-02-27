#include <iostream>
using namespace std;

class Factorial {
private:
    int n;

    int fact(int x) {
        if (x <= 1) return 1;
        return x * fact(x - 1);
    }

public:
    void getInput() {
        cout << "Enter number: ";
        cin >> n;
    }

    void display() {
        cout << "Factorial: " << fact(n) << endl;
    }
};

int main() {
    Factorial obj;
    obj.getInput();
    obj.display();
}
