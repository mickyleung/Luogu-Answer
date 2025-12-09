#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;

int main(){
    double xa = 0, xb = 0, ya = 0, yb= 0, distance;
    cin >> xa >> ya >> xb >> yb;
    distance = sqrt((xa - xb) * (xa - xb) + (ya - yb) * (ya - yb));
    cout << fixed << setprecision(3) << distance << endl;

    return 0;
}