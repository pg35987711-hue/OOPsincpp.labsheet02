#include <iostream>
using namespace std;

class SumN {
private:
    int n;

    int sum(int x) {
        if (x == 1) return 1;
        return x + sum(x - 1);
    }

public:
    void getInput() {
        cout << "Enter n: ";
        cin >> n;
    }

    void display() {
        cout << "Sum: " << sum(n) << endl;
    }
};

int main() {
    SumN obj;
    obj.getInput();
    obj.display();
}
