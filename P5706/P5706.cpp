#include <iostream>
using namespace std;

int main()
{
    double drink = 0;
    int people = 0;
    cin >> drink >> people;

    printf("%.3f\n",drink/people);
    cout << people*2;
    
    return 0;
}