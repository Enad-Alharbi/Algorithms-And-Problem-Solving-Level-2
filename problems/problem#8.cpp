#include <iostream>
using namespace std;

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

int main()
{
    int number = ReadPositiveNumber("Please enter a positive number:");
    short digitToCheck = ReadPositiveNumber("Please enter one digit to check:");

    cout << "\nDigit " << digitToCheck << " Frequency is " << CountDigitFrequency(number, digitToCheck) << " Time(s)\n\n";
    
    return 0;
}