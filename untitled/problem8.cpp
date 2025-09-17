#include <iostream>
#include <cmath> // Для M_PI
using namespace std;
int main() {
    double diameter;
    cout << "Input:" << std::endl;
    cin >> diameter;

    double area = M_PI * diameter * diameter;

    printf("Output:\nArea: %.3f\n", area);

    return 0;
}
