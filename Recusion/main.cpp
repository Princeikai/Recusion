#include <iostream>
#include <limits>
#include "factorial.h"
#include "fibonacci.h"
#include "sumdigits.h"
#include "hanoi.h"
using namespace std;

int getNonNegative() {
    int n;
    while (true) {
        cin >> n;
        if (!cin.fail() && n >= 0) return n;
        cout << "Invalid input. Enter a non-negative integer: ";
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
    }
}

int getDiscCount() {
    int n;
    while (true) {
        cin >> n;
        if (!cin.fail() && n >= 1 && n <= 10) return n;
        cout << "Enter discs (1–10): ";
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
    }
}

int main() {
    int choice;

    do {
        cout << "\n===== RECURSION LAB MENU =====\n";
        cout << "1. Factorial\n";
        cout << "2. Fibonacci\n";
        cout << "3. Sum of Digits\n";
        cout << "4. Tower of Hanoi\n";
        cout << "5. Quit\n";
        cout << "Enter choice: ";

        cin >> choice;
        if (cin.fail()) {
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            cout << "Invalid choice.\n";
            continue;
        }

        switch (choice) {
        case 1: {
            cout << "Enter number: ";
            int n = getNonNegative();
            cout << n << "! = " << factorial(n) << endl;
            break;
        }

        case 2: {
            cout << "Enter n: ";
            int n = getNonNegative();
            cout << "Fibonacci(" << n << ") = " << fibonacci(n) << endl;
            break;
        }

        case 3: {
            cout << "Enter number: ";
            int n = getNonNegative();
            cout << "Digit sum = " << sumDigits(n) << endl;
            break;
        }

        case 4: {
            cout << "Enter disc count (1–10): ";
            int n = getDiscCount();
            towerOfHanoi(n, 'A', 'B', 'C');
            break;
        }

        case 5:
            cout << "Goodbye!\n";
            break;

        default:
            cout << "Invalid option.\n";
        }

    } while (choice != 5);

    return 0;
}