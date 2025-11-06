#include <iostream>
using namespace std;

int main()
{
    int num;
    cout << "Enter the num: ";
    cin >> num;

    if (num <= 0)
    {
        cout << "Factorial must be positive number: ";
        cin >> num;
        if (num <= 0)
        {
            return 0;
        }
    }

    int Counter = num;
    int Factorial = 1;

    for (Counter; Counter > 1; Counter--)
    {
        Factorial = Factorial * Counter;
    }

    cout << Factorial;

    return 0;
}