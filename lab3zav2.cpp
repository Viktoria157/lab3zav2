#include <iostream>
#include <cmath>
using namespace std;

int main() {
    double y, x;
    cout << "Введіть значення x: ";
    cin >> x;


    y = (4 * x * x + 3 * x) / ((1 + x) * (1 + 2 * x)) + (2 * x + 1) / (sin(x) + 1);

    cout << "y = " << y << endl;

    return 0;
}
