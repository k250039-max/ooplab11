#include <iostream>
using namespace std;

// Custom exception classes
class InvalidAgeException {};
class InvalidSalaryException {};
class InvalidHeightException {};

int main()
{
    int age;
    double salary;
    double height;

    // AGE VALIDATION
    cout << "Enter age: ";
    cin >> age;

    try
    {
        if(age <= 0 || age >= 120)
        {
            throw InvalidAgeException();
        }
        cout << "Age accepted\n";
    }
    catch(InvalidAgeException)
    {
        cout << "InvalidAgeException caught: Age must be between 1 and 119\n";
    }

    // SALARY VALIDATION
    cout << "Enter salary: ";
    cin >> salary;

    try
    {
        if(salary <= 0)
        {
            throw InvalidSalaryException();
        }
        cout << "Salary accepted\n";
    }
    catch(InvalidSalaryException)
    {
        cout << "InvalidSalaryException caught: Salary must be positive\n";
    }

    // HEIGHT VALIDATION
    cout << "Enter height: ";
    cin >> height;

    try
    {
        if(height <= 0)
        {
            throw InvalidHeightException();
        }
        cout << "Height accepted\n";
    }
    catch(InvalidHeightException)
    {
        cout << "InvalidHeightException caught: Height must be positive\n";
    }

    return 0;
}