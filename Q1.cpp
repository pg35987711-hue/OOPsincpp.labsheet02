#include <iostream>
#include <cmath>

class PrimeChecker {
private:
    int number;

public:
    // Constructor to initialize the number
    PrimeChecker(int n) {
        number = n;
    }

    // Method to perform the primality test
    bool isPrime() {
        // Numbers less than or equal to 1 are not prime
        if (number <= 1) return false;

        // Check for divisors from 2 up to the square root of the number
        for (int i = 2; i <= std::sqrt(number); i++) {
            if (number % i == 0) {
                return false; // Found a divisor, not prime
            }
        }
        return true; // No divisors found, it is prime
    }

    // Getter to show the number being checked
    int getNumber() {
        return number;
    }
};

int main() {
    int input;
    std::cout << "Enter a positive integer: ";
    std::cin >> input;

    // Create an object of PrimeChecker
    PrimeChecker pc(input);

    if (pc.isPrime()) {
        std::cout << pc.getNumber() << " is a prime number." << std::endl;
    } else {
        std::cout << pc.getNumber() << " is not a prime number." << std::endl;
    }

    return 0;
}
