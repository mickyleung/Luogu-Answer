#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;

int main(){
    int n = 0;
    cin >> n;
    if ( (n % 4 == 0 and n % 100 != 0) or ( n % 400 == 0))
    {
        cout << 1 << endl;
    }
    else
    {
        cout << 0 << endl;
    }
    return 0;
}