#include <iostream>
#include <cmath>
using namespace std;

int main() {
    double x, y;
    cout << "введіть x та y: ";
    cin >> x >> y;

    bool inside = (y >= fabs(x));

    if (inside)
        cout << "точка в області\n";
    else
        cout << "точка поза областю\n";

    return 0;
}