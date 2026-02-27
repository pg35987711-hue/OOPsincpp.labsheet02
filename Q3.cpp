#include <iostream>
using namespace std;

// CLASS: Prime number logic ka blueprint
class PrimeInterval {
private:
    int start, end;

    // Helper function: check prime
    bool isPrime(int num) {
        if (num <= 1) return false;

        for (int i = 2; i * i <= num; i++) {
            if (num % i == 0)
                return false;
        }
        return true;
    }

public:
    // Input function
    void getInput() {
        cout << "Enter starting number: ";
        cin >> start;

        cout << "Enter ending number: ";
        cin >> end;
    }

    // Display primes
    void displayPrimes() {
        cout << "Prime numbers between " << start << " and " << end << " are:\n";

        for (int i = start; i <= end; i++) {
            if (isPrime(i)) {
                cout << i << " ";
            }
        }
        cout << endl;
    }
};

// MAIN FUNCTION
int main() {
    PrimeInterval obj;  // Object

    obj.getInput();
    obj.displayPrimes();

    return 0;
}
