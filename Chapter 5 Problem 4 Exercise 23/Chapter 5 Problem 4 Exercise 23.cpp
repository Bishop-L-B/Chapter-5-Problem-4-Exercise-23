/* Chapter 5 Problem 4 Exercise 23.cpp
Bishop Brandstetter
04/2026
Use a loop to display Pattern A and Pattern B
*/

#include <iostream>
using namespace std;

// Displays Pattern A
void patternA(int rows)
{
    for (int i = 1; i <= rows; i++)
    {
        for (int j = 1; j <= i; j++)
            cout << "+";

        cout << endl;
    }
}

// Displays Pattern B
void patternB(int rows)
{
    for (int i = rows; i >= 1; i--)
    {
        for (int j = 1; j <= i; j++)
            cout << "+";

        cout << endl;
    }
}

int main()
{
    int rows;
    char again;

    do
    {
        cout << "Enter rows (1-10):\t";
        cin >> rows;

        while (rows < 1 || rows > 10)
        {
            cout << "Invalid. Enter 1-10:\t";
            cin >> rows;
        }

        cout << "\n\tPattern A\n";
        patternA(rows);

        cout << "\n\tPattern B\n";
        patternB(rows);

        cout << "\nRun again? (Y/N):\t";
        cin >> again;

    } while (again == 'Y' || again == 'y');

    return 0;
}
// Wasnt exactly sure what was meant by "All user input should be validated" So I took some creative liberties and 
// added in some user inputs I hope that was ok?