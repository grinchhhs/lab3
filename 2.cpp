#include <iostream>
using namespace std;

int main() {
    int barsa, real;
    cout << "введіть очки Барселони і Реала: ";
    cin >> barsa >> real;

    string result = (barsa > real) ? "перемога Барселони" :
                    (barsa < real) ? "перемога Реала" :
                                     "ніхто не виграв, всі окуні";

    cout << result << endl;
    return 0;
}