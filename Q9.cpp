#include <iostream>
using namespace std;

class Fibonacci {
private:
    int n;

    int fib(int x) {
        if (x <= 1) return x;
        return fib(x - 1) + fib(x - 2);
    }

public:
    void getInput() {
        cout << "Enter n: ";
        cin >> n;
    }

    void display() {
        cout << "Fibonacci: " << fib(n) << endl;
    }
};

int main() {
    Fibonacci obj;
    obj.getInput();
    obj.display();
}
