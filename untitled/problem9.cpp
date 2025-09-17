#include <iostream>
#include <iomanip>
using namespace std;
int main() {
    double v0, v1, t;

    cout << "Enter the starting velocity v0 in meters/second: ";
    cin >> v0;
    cout << "Enter the ending velocity v1 in meters/second: ";
    cin >> v1;
    cout << "Enter the time span t in seconds: ";
    cin >> t;
    double acceleration = (v1 - v0) / t;
    cout << std::fixed << std::setprecision(2);
    cout << "Average acceleration: " << acceleration << std::endl;

    return 0;
}
