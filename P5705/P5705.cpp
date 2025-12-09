#include <iostream>
using namespace std;

int main()
{
    char number[5];
    for (int i = 0; i < 5; i++)
    {
        cin >> number[i];
    }
    for (int i = 4; i >= 0; i--)
    {
        cout << number [i];
    }
    return 0;
}