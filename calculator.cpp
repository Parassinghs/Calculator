#include <iostream>
#include <limits>
#include <cmath>
#include <iomanip>

using namespace std;

// Function prototypes
double add(double a, double b);
double subtract(double a, double b);
double multiply(double a, double b);
double divide(double a, double b);
double power(double a, double b);
double squareRoot(double a);
void displayMenu();
void clearScreen();

int main()
{
    double num1, num2, result;
    int choice;
    char continueCalc;

    cout << fixed << setprecision(4);

    cout << "========================================\n";
    cout << "       WELCOME TO C++ CALCULATOR        \n";
    cout << "========================================\n\n";

    do
    {
        displayMenu();
        cout << "Enter your choice (1-7): ";

        // Input validation for menu choice
        while (!(cin >> choice) || choice < 1 || choice > 7)
        {
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            cout << "Invalid input! Please enter a number between 1 and 7: ";
        }

        if (choice == 7)
        {
            cout << "\nThank you for using the Calculator. Goodbye!\n";
            break;
        }

        // Get first number
        cout << "\nEnter first number: ";
        while (!(cin >> num1))
        {
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            cout << "Invalid input! Enter a valid number: ";
        }

        // For square root, only one number is needed
        if (choice == 6)
        {
            if (num1 < 0)
            {
                cout << "\nError: Cannot calculate square root of a negative number!\n";
            }
            else
            {
                result = squareRoot(num1);
                cout << "\nResult: sqrt(" << num1 << ") = " << result << "\n";
            }
        }
        else
        {
            // Get second number
            cout << "Enter second number: ";
            while (!(cin >> num2))
            {
                cin.clear();
                cin.ignore(numeric_limits<streamsize>::max(), '\n');
                cout << "Invalid input! Enter a valid number: ";
            }

            switch (choice)
            {
            case 1:
                result = add(num1, num2);
                cout << "\nResult: " << num1 << " + " << num2 << " = " << result << "\n";
                break;

            case 2:
                result = subtract(num1, num2);
                cout << "\nResult: " << num1 << " - " << num2 << " = " << result << "\n";
                break;

            case 3:
                result = multiply(num1, num2);
                cout << "\nResult: " << num1 << " * " << num2 << " = " << result << "\n";
                break;

            case 4:
                if (num2 == 0)
                {
                    cout << "\nError: Division by zero is not allowed!\n";
                }
                else
                {
                    result = divide(num1, num2);
                    cout << "\nResult: " << num1 << " / " << num2 << " = " << result << "\n";
                }
                break;

            case 5:
                result = power(num1, num2);
                cout << "\nResult: " << num1 << " ^ " << num2 << " = " << result << "\n";
                break;

            default:
                cout << "\nInvalid choice!\n";
                break;
            }
        }

        cout << "\n----------------------------------------\n";
        cout << "Do you want to perform another calculation? (y/n): ";
        cin >> continueCalc;
        cout << "\n";

    } while (continueCalc == 'y' || continueCalc == 'Y');

    if (continueCalc != 'y' && continueCalc != 'Y' && choice != 7)
    {
        cout << "\nThank you for using the Calculator. Goodbye!\n";
    }

    return 0;
}

// Display the menu
void displayMenu()
{
    cout << "----------------------------------------\n";
    cout << "            OPERATIONS MENU             \n";
    cout << "----------------------------------------\n";
    cout << "  1. Addition       (+)\n";
    cout << "  2. Subtraction    (-)\n";
    cout << "  3. Multiplication (*)\n";
    cout << "  4. Division       (/)\n";
    cout << "  5. Power          (^)\n";
    cout << "  6. Square Root    (√)\n";
    cout << "  7. Exit\n";
    cout << "----------------------------------------\n";
}

// Arithmetic operations
double add(double a, double b)
{
    return a + b;
}

double subtract(double a, double b)
{
    return a - b;
}

double multiply(double a, double b)
{
    return a * b;
}

double divide(double a, double b)
{
    return a / b;
}

double power(double a, double b)
{
    return pow(a, b);
}

double squareRoot(double a)
{
    return sqrt(a);
}