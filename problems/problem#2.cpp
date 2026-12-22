#include <iostream>
#include <cmath>
using namespace std;

// This program will ask the user to enter a number N and then print prime numbers from 1 to N.

enum enPrimeOrNotPrime {Prime = 1, NotPrime = 2};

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

enPrimeOrNotPrime CheckPrime(int number)
{
    int m = round(number/2);

    for (int i = 2; i <= m; i++)
    {
        if(number % i == 0)
            return enPrimeOrNotPrime::NotPrime;
    }

    return enPrimeOrNotPrime::Prime;
}

void PrintPrimeNumbersFrom1ToN(int n)
{
    cout << "\nPrime numbers from 1 to " << n << " are:\n";

    for(int i = 1; i <= n; i++)
    {
        if(CheckPrime(i) == enPrimeOrNotPrime::Prime)
        {
            cout << i << endl;
        }
    }
}

int main()
{
    PrintPrimeNumbersFrom1ToN(ReadPositiveNumber("Please enter a positive number:"));

    return 0;
}
