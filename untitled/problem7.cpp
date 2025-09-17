#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;
int main() {
    double x, y, t;
    cout << "Enter values for x and y: ";
    cin >> x >> y;
    t = (3 * (std::pow(x, 2) + 3)) / ((y / 4) + 3);
    cout << std::fixed << std::setprecision(5) << "t=" << t << std::endl;

    return 0;
}
