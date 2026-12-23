#include <iostream>
using namespace std;

// This program will ask the user to enter a number, and then calculate and print the sum of its digits.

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

int SumOfDigits(int number)
{
    int remainder = 0, sum = 0;

    while(number > 0)
    {
        remainder = number % 10;
        sum += remainder;
        number = number / 10;
    }

    return sum;
}

int main()
{
    int sum = SumOfDigits(ReadPositiveNumber("Please enter a positive number?"));

    cout << "\nSum of digits = " << sum << "\n\n";

    return 0;
}

