#include <iostream>
#include <iomanip>
using namespace std;
int main() {

    double distance;
    double fuelEfficiency;
    double pricePerGallon;
    cout << "Enter the distance to drive (e.g., 900.5): ";
    cin >> distance;
    cout << "Enter the fuel efficiency of the car in miles per gallon (e.g., 25.5): ";
    cin >> fuelEfficiency;
    cout << "Enter the price per gallon (e.g., 3.55): ";
    cin >> pricePerGallon;
    double gallonsNeeded = distance / fuelEfficiency;
    double totalCost = gallonsNeeded * pricePerGallon;
    cout << std::fixed << std::setprecision(3);
    cout << "The cost of driving is $" << totalCost << std::endl;

    return 0;
}