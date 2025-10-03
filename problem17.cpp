#include <iostream>
#include <iomanip>
using namespace std;


bool isPalindrome(int number) {
    int original = number;
    int reversed = 0;

    while (number > 0) {
        int digit = number % 10;
        reversed = reversed * 10 + digit;
        number = number / 10;
    }

    return original == reversed;
}

int main() {
    int count = 0;
    int number = 0;

    cout << "First 50 even palindrome numbers:" << endl;
    cout << "---------------------------------" << endl;

    while (count < 50) {

        if (number % 2 == 0 && isPalindrome(number)) {
            cout << setw(6) << number;
            count++;


            if (count % 5 == 0) {
                cout << endl;
            }
        }
        number++;
    }

    return 0;
}