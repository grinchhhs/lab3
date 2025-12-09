#include <iostream>
using namespace std;

int main() {
    int L, M, N;
    cout << "введіть L, M, N: ";
    cin >> L >> M >> N;

    string result = (L > 50 || M > 50 || N > 50)
                    ? "правда"
                    : "брехня";

    cout << result << endl;
    return 0;
}