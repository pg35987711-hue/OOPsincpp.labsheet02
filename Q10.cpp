#include <iostream>
using namespace std;

class PalindromeCheck {
private:
    string str;

    bool isPalindrome(int left, int right) {
        if (left >= right) return true;
        if (str[left] != str[right]) return false;
        return isPalindrome(left + 1, right - 1);
    }

public:
    void getInput() {
        cout << "Enter string: ";
        cin >> str;
    }

    void display() {
        if (isPalindrome(0, str.length() - 1))
            cout << "Palindrome\n";
        else
            cout << "Not Palindrome\n";
    }
};

int main() {
    PalindromeCheck obj;
    obj.getInput();
    obj.display();
}
