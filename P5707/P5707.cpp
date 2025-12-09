#include <iostream>
#include <cmath>
#include <iomanip>
using namespace std;

int main() {
    double s, v;
    if (!(cin >> s >> v)) return 0;

    int need = static_cast<int>(ceil(s / v)) + 10;

    const int eight = 8 * 60;
    const int day = 24 * 60;

    int total = (eight - (need % day) + day) % day;

    int hour = total / 60;
    int minute = total % 60;

    cout << setfill('0') << setw(2) << hour << ":"
         << setfill('0') << setw(2) << minute << endl;
    return 0;
}