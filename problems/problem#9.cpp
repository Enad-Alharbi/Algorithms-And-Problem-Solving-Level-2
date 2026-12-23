#include <iostream>
using namespace std;

// This program will ask the user to enter a number and then print every digit frequency.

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

int CountDigitFrequency(int number, short digitToCheck)
{
    int remainder = 0, frequencyCounter = 0;

    while(number > 0)
    {
        remainder = number % 10;
        number = number / 10;

        if(remainder == digitToCheck)
        {
            frequencyCounter++;
        }
    }

    return frequencyCounter;
}

void PrintAllDigitsFrequency(int number)
{
    for (int i = 1; i < 10; i++)
    {
        cout << endl;
        short digitFrequency = 0;
        digitFrequency = CountDigitFrequency(number, i);

        if(digitFrequency > 0)
        {
            cout << "\nDigit " << i << " Frequency is " << digitFrequency << " Time(S)";
        }
    }
    
}

int main()
{
    PrintAllDigitsFrequency(ReadPositiveNumber("Please enter a positive number:"));
    
    return 0;
}