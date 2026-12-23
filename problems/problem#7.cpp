#include <iostream>
using namespace std;

// This program will ask the user to enter a number, and then reverse it.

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

int ReverseNumber(int number)
{
    int remainder = 0, reversedNumber = 0;

    while(number > 0)
    {
        remainder = number % 10;
        number = number / 10;
        reversedNumber = (reversedNumber * 10) + remainder;
    }

    return reversedNumber;
}

int main()
{
    int reversedNumber = ReverseNumber(ReadPositiveNumber("Please enter a positive number: "));

    cout << "\nYour reversed number = " << reversedNumber << "\n\n";

    return 0;
}