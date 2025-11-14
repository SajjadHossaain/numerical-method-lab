#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;

long double f(long double x) {
    return x * x * x - 4 * x - 9;
}
void bisectionMethod(long double a, long double b, long double tol, int maxIter) {
    if (f(a) * f(b) >= 0) {
        cout << "Bisection method fails. f(a) and f(b) must have opposite signs.\n";
        return;
    }

    cout << "------------------------------------------------------------------------------------\n";
    cout << setw(10) << "Iter"
         << setw(12) << "a"
         << setw(12) << "b"
         << setw(12) << "f(a)"
         << setw(12) << "f(b)"
         << setw(12) << "c"
         << setw(12) << "f(c)" << endl;
    cout << "------------------------------------------------------------------------------------\n";

    cout << fixed << setprecision(6);

    int iter = 1;
    while (iter <= maxIter) {
        long double fa = f(a);
        long double fb = f(b);
        long double c = (a + b) / 2.0;
        long double fc = f(c);

        cout << setw(10) << iter
             << setw(12) << a
             << setw(12) << b
             << setw(12) << fa
             << setw(12) << fb
             << setw(12) << c
             << setw(12) << fc << endl;

        if (fabsl(fc) < tol) {
            cout << "\nRoot found at x = " << c << " after " << iter << " iterations.\n";
            return;
        }

        if (fa * fc < 0)
            b = c;
        else
            a = c;

        iter++;
    }

    cout << "\nDid not converge within " << maxIter << " iterations.\n";
}

int main() {
    long double a, b, tol;
    int maxIter;

    cout << "--- Bisection Method Table Output ---\n";
    cout << "Function: f(x) = x^3 - 4x - 9\n";
    cout << "Enter a: ";
    cin >> a;
    cout << "Enter b: ";
    cin >> b;
    cout << "Enter tolerance: ";
    cin >> tol;
    cout << "Enter max iterations: ";
    cin >> maxIter;

    cout << endl;
    bisectionMethod(a, b, tol, maxIter);

    return 0;
}
