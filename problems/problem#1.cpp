#include <iostream>
using namespace std;

// This program will print the multiplication table from 1 to 10.

void PrintTableHeader()
{
    cout << "\n\n\t\t\t Multiplication Table From 1 to 10\n\n";
    
    cout << "\t";

    for(int i = 1; i <= 10; i++)
    {
        cout << i << "\t";
    }

    cout << "\n___________________________________________________________________________________\n";
};

string ColumnSperator(int i)
{
    if(i < 10)
    {
        return "   |";
    }
    else
    {
        return "  |";
    }
}

void PrintMultiplicationTable()
{
    PrintTableHeader();

    for(int i = 1; i <= 10; i++)
    {
        cout << " " << i << ColumnSperator(i) << "\t";
        for(int j = 1; j <= 10; j++)
        {
            cout << j * i << "\t";
        }
        cout << endl;
    }
};

int main()
{
    PrintMultiplicationTable();
    return 0;
}