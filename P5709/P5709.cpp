#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;

int main(){
    int m = 0, t = 0, s = 0, remainder = 0;
    double ate = 0;
    cin >> m >> t >> s;
    if (t == 0)
    {
        cout << 0 << endl;
        return 0;
    }
    ate =  (s + t - 1) / t;
    if(m > ate)
    {
        remainder = m-ate;
    }
    else
    {
        remainder = 0;
    }
    cout << remainder << endl;
    return 0;
}