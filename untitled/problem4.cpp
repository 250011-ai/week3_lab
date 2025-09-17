#include <iostream>
#include <iomanip>
using namespace std;
int main() {
    int a = 189;
    char b = 'B';
    float float_a_div_3 = static_cast<float>(a) / 3;
    int decimal_b = static_cast<int>(b);
    float float_a_plus_b_div_5 = static_cast<float>(a + b) / 5;
    char char_after_b = static_cast<char>(b + (a / 10 - 1));


    cout << std::fixed << std::setprecision(1) << float_a_div_3 << " ";
    cout << decimal_b << " ";
    cout << std::fixed << std::setprecision(0) << float_a_plus_b_div_5 << " ";
    cout << char_after_b << std::endl;

    return 0;
}
