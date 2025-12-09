#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;

int main(){
    int index = 0;
    cin >> index;
    if (index == 1)
    {
        cout << "I love Luogu!" << endl;
    }
    else if (index == 2)
    {
        cout << 2+4 << " " << 10-2-4 << endl;
    }
    else if (index == 3)
    {
        cout << 14/4 << endl;
        cout << 14/4*4 << endl;
        cout << 14-14/4*4 << endl;
    }
    else if (index == 4)
    {
        double each = 500.0/3;
        cout << setprecision(6) << each << endl;
    }
    else if (index == 5)
    {
        cout << (260+220)/(12+20) << endl;
    }
    else if (index == 6)
    {
        cout << sqrt(6*6+9*9) << endl;
    }
    else if (index == 7)
    {
        cout << 100+10 << endl;
        cout << 100+10-20 << endl;
        cout << 0 << endl;
    }
    else if (index == 8)
    {
        double r = 5, PI = 3.141593;
        double circumference = 2 * PI * r;
        double area = PI * r * r;
        double volume = 4.0 / 3.0 * PI * r * r * r;
        cout << circumference << endl << area << endl << volume;
    }
    else if (index == 9)
    {
        cout << (((1+1)*2+1)*2+1)*2 << endl;
    }
    else if (index == 10) 
    {
        cout << 9;
    }
    else if (index == 11) 
    {
        double vA = 5, vB = 8;
        double distance = 100;
        double time = distance / (vB - vA);
        cout << time;
    } 
    else if (index == 12) 
    {
        char c = 'M';
        int pos = c - 'A' + 1;
        cout << pos << endl;
        char c18 = 'A' + 17;
        cout << c18;
    } 
    else if (index == 13) 
    {
        double r1 = 4, r2 = 10, PI = 3.141593;
        double V1 = 4.0 / 3.0 * PI * r1 * r1 * r1;
        double V2 = 4.0 / 3.0 * PI * r2 * r2 * r2;
        double V = V1 + V2;
        double side = pow(V, 1.0 / 3.0);
        cout << int(side); 
    }
    else if (index == 14)
    {
        cout << 50 << endl;
    }
    return 0;
}