#include <iostream>
using namespace std;

// This program will ask the user to enter a number, and then print the reverse order of this number in digits.

int ReadPositiveNumber(string message)
{
    int number;
    do
    {
        cout << message << endl;
        cin >> number;
    } while (number <= 0);

    return number;
}

void PrintDigits(int number)
{
    int remainder = 0;

    while(number > 0)
    {
        remainder = number % 10;
        number = number / 10;

        cout << remainder << endl;
    }
}

int main()
{
    PrintDigits(ReadPositiveNumber("Please enter a positive number:"));

    return 0;
}