#include <iostream>
#include <cmath>
#include <iomanip>

using namespace std;

int main() {
    double xp, xk, x, dx, eps, a = 0, R = 0, S = 0;
    int n = 0;

    cout << "Enter xp: "; cin >> xp;
    cout << "Enter xk: "; cin >> xk;
    cout << "Enter dx: "; cin >> dx;
    cout << "Enter eps: "; cin >> eps;

    cout << fixed;

    cout << "+-----------+----------------------------+---------+" << endl;
    cout << "|     x     |        S (series)          |    n    |" << endl;
    cout << "+-----------+----------------------------+---------+" << endl;

    x = xp;
    while (x <= xk) {
        n = 0;
        a = 1 / x;
        S = a;

        do {
            n++;
            R = ((2 * (n - 1) + 1) / (2 * n + 1)) / (x * x);
            a *= R;
            S += a;
        } while (fabs(a) >= eps);

        S *= 2;

        cout << "|" << setw(10) << setprecision(2) << x
            << " | " << setw(26) << setprecision(10) << S
            << " | " << setw(7) << n << " |" << endl;

        x += dx;
    }

    cout << "+-----------+----------------------------+---------+" << endl;

    return 0;
}
