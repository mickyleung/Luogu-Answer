#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;

int main(){
    int x = 0, A = 0, Uim = 0, B = 0, ZhengMei = 0;
    cin >> x;
    if ( (x % 2 == 0) or (x > 4 and x <= 12) )
    {
        Uim = 1;
        if ( (x % 2 == 0) and (x > 4 and x <= 12) )
        {
            A = 1;
        }
        else
        {
            B = 1;
        }
    }
    else
    {
        ZhengMei = 1;
    }
    cout << A << " "<< Uim << " " << B << " "<< ZhengMei;
    return 0;
}