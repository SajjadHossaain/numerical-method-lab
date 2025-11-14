#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;

double f(double x)
{
    return pow(x, 3) - 2 * pow(x, 2) - 5;
}

double df(double x)
{
    return 3 * pow(x, 2) - 4 * x;
}

int main()
{
    double x0, tolerance;
    int max_iterations;

    cout << "Enter initial guess (X0): ";
    cin >> x0;

    cout << "Enter tolerance: ";
    cin >> tolerance;

    cout << "Enter maximum iterations: ";
    cin >> max_iterations;

    cout << "\n" << string(90, '-') << endl;
    cout << "| " << left << setw(12) << "Iteration" << " | "
         << setw(15) << "X0" << " | "
         << setw(15) << "f(X0)" << " | "
         << setw(15) << "f'(X0)" << " | "
         << setw(25) << "Xm+1 = X0 - f(Xm)/f'(Xm)" << " |" << endl;
    cout << string(90, '-') << endl;

    for (int i = 0; i < max_iterations; i++)
    {
        double fx = f(x0);
        double dfx = df(x0);

        if (fabs(dfx) < 1e-15)
        {
            cout << "| " << left << setw(12) << i + 1 << " | "
                 << setw(15) << fixed << setprecision(6) << x0 << " | "
                 << setw(15) << fixed << setprecision(6) << fx << " | "
                 << setw(15) << fixed << setprecision(6) << dfx << " | "
                 << setw(25) << "Division by zero!" << " |" << endl;
            break;
        }

        double x_next = x0 - fx / dfx;

        cout << "| " << left << setw(12) << i + 1 << " | "
             << setw(15) << fixed << setprecision(6) << x0 << " | "
             << setw(15) << fixed << setprecision(6) << fx << " | "
             << setw(15) << fixed << setprecision(6) << dfx << " | "
             << setw(25) << fixed << setprecision(6) << x_next << " |" << endl;

        if (fabs(x_next - x0) < tolerance)
        {
            cout << string(90, '-') << endl;
            cout << "Converged to root: " << x_next << " after " << i + 1 << " iterations." << endl;
            break;
        }

        x0 = x_next;

        if (i == max_iterations - 1)
        {
            cout << string(90, '-') << endl;
            cout << "Maximum iterations reached. Solution may not have converged." << endl;
        }
    }

    return 0;
}
