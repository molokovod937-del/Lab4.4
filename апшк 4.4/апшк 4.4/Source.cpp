#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;

int main() {
    double R, X_start, X_end, dX;

    cout << "R: ";
    cin >> R;
    cout << "X_start: ";
    cin >> X_start;
    cout << "X_end: ";
    cin >> X_end;
    cout << "dX: ";
    cin >> dX;

    if (dX <= 0) {
        cout << "Error: dX must be > 0!" << endl;
        return 1;
    }

    if (X_start > X_end) {
        cout << "Error: X_start > X_end!" << endl;
        return 1;
    }

    cout << "\n==============================================" << endl;
    cout << "              F(x)" << endl;
    cout << "==============================================" << endl;
    cout << "|    x    |     F(x)     |    Gilka       |" << endl;
    cout << "----------------------------------------------" << endl;
    cout << fixed << setprecision(3);

    for (double x = X_start; x <= X_end + 0.0001; x += dX) {
        double F;
        string branch;

        if (x < -R) {
            // Права горизонтальна лінія
            F = R;
            branch = "Горизонтальна";
        }
        else if (x >= -R && x <= R) {
            // Напівколо (дуга вниз)
            F = -sqrt(R * R - x * x);
            branch = "Коло";
        }
        else if (x > R && x <= 6) {
            // Спадна лінія
            F = -0.75 * x + 0.75 * R;
            branch = "Спадна лінія";
        }
        else {
            // Зростаюча лінія
            F = x - 9;
            branch = "Зростаюча лінія";
        }

        cout << "|" << setw(8) << x << " |" << setw(12) << F << " |" << setw(16) << branch << " |" << endl;
    }

    cout << "==============================================" << endl;

    return 0;
}