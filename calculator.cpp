#include <iostream>
using namespace std;

int main()
{
    int num1, num2;
    char op;

    // User se 1st number input lo
    cout << "Enter first number: ";
    cin >> num1;

    // User se 2nd number input lo
    cout << "Enter second number: ";
    cin >> num2;

    // User se operator pucho
    cout << "Enter operator (+, -, *, /, %): ";
    cin >> op;

    // Operator ke hisab se calculation karo
    switch (op)
    {
        case '+':
            cout << "Sum = " << num1 + num2 << endl;
            break;
        case '-':
            cout << "Difference = " << num1 - num2 << endl;
            break;
        case '*':
            cout << "Product = " << num1 * num2 << endl;
            break;
        case '/':
            if (num2 != 0)
                cout << "Quotient = " << num1 / num2 << endl;
            else
                cout << "Division by zero is not allowed!" << endl;
            break;
        case '%':
            if (num2 != 0)
                cout << "Remainder = " << num1 % num2 << endl;
            else
                cout << "Modulus by zero is not allowed!" << endl;
            break;
        default:
            cout << "Invalid operator!" << endl;
    }

    return 0;
}