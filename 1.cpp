#include <iostream>
#include <cmath>
using namespace std;

int main() {
    double x, y;
    cout << "введіть x та y: ";
    cin >> x >> y;

    bool inside = (y >= fabs(x)) &&
                  (y <= 1) &&
                  (x >= -1 && x <= 1);

    if (inside)
        cout << "точка всередині регіону\n";
    else
        cout << "точка поза регіоном\n";

    return 0;
}