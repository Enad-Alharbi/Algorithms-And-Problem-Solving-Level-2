#include <iostream>
using namespace std;

// This program will ask the user to enter a number, and then print whether this number is perfect or not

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

bool isPerfectNumber(int number)
{
    int sum = 0;

    for(int i = 1; i < number; i++)
    {
        if(number % i == 0)
        {
            sum = sum + i;
        }
    }

    return sum == number;
}


void PrintResults(int number)
{
    if(isPerfectNumber(number))
    {
        cout << number << " is perfect number\n";
    }
    else
    {
        cout << number << " is not perfect number\n";
    }
}

int main()
{
    PrintResults(ReadPositiveNumber("Please enter a positive number: "));

    return 0;
}

