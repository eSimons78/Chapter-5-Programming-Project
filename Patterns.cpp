#include <iostream>
using namespace std;

int main()
{
    cout << "Pattern A" << endl;
    cout << endl;

    for (int row = 1; row <= 10; row++)
    {
        for (int plus = 1; plus <= row; plus++)
        {
            cout << "+";
        }

        cout << endl;
    }

    cout << endl;
    cout << "Pattern B" << endl;
    cout << endl;

    for (int row = 10; row >= 1; row--)
    {
        for (int plus = 1; plus <= row; plus++)
        {
            cout << "+";
        }

        cout << endl;
    }

    return 0;
}