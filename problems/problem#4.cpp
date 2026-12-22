#include <iostream>
using namespace std;

// This program will ask the user to enter a number N, and then print all perfect numbers from to N.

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


void PrintPerfectNumbersFrom1ToN(int number)
{
    cout << "\nAll perfect numbers from 1 to " << number << " are:\n";
    for(int i = 1; i <= number; i++)
    {
        if(isPerfectNumber(i))
        {
            cout << i << endl;
        }
    }
}

int main()
{
    PrintPerfectNumbersFrom1ToN(ReadPositiveNumber("Please enter a positive number: "));

    return 0;
}

