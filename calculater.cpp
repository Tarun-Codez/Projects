#include <iostream>
using namespace std;

int main() {
    double num1, num2;
    int choice;

    cout << "Simple Calculator\n";
    cout << "Choose an operation:\n";
    cout << "1. Addition (+)\n";
    cout << "2. Subtraction (-)\n";
    cout << "3. Multiplication (*)\n";
    cout << "4. Division (/)\n";

    cout << "Enter choice (1/2/3/4): ";
    cin >> choice;

    cout << "Enter first number: ";
    cin >> num1;
    cout << "Enter second number: ";
    cin >> num2;

    switch (choice) {
        case 1:
            cout << "Result of addition: " << num1 + num2 << endl;
            break;
        case 2:
            cout << "Result of subtraction: " << num1 - num2 << endl;
            break;
        case 3:
            cout << "Result of multiplication: " << num1 * num2 << endl;
            break;
        case 4:
            if (num2 != 0)
                cout << "Result of division: " << num1 / num2 << endl;
            else
                cout << "Error! Division by zero is not allowed." << endl;
            break;
        default:
            cout << "Invalid choice. Please select 1, 2, 3, or 4." << endl;
    }

    return 0;
}