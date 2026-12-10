
#include <iostream>
using namespace std;

int main() {

    // 1. Divide by Zero Exception
    try {
        int a = 10, b = 0;

        if (b == 0)
            throw "Division by zero is not allowed!";

        cout << "Result: " << a / b << endl;
    }
    catch (const char* msg) {
        cout << "Exception: " << msg << endl;
    }

    // 2. Bank Withdrawal Exception
    try {
        int balance = 5000;
        int withdraw;

        cout << "\nEnter withdrawal amount: ";
        cin >> withdraw;

        if (withdraw > balance)
            throw withdraw;

        balance = balance - withdraw;

        cout << "Withdrawal successful!" << endl;
        cout << "Remaining balance: " << balance << endl;
    }
    catch (int amount) {
        cout << "Exception: Insufficient balance!" << endl;
    }

    // 3. Multiple Exception Conditions
    try {
        int age;

        cout << "\nEnter age: ";
        cin >> age;

        if (age < 0)
            throw 1;
        else if (age < 18)
            throw 2;
        else
            cout << "You are eligible." << endl;
    }
    catch (int x) {
        if (x == 1)
            cout << "Exception: Invalid age!" << endl;
        else if (x == 2)
            cout << "Exception: Age must be 18 or above!" << endl;
    }

    return 0;
}
