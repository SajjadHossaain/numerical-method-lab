#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;
int fact(int n)
{
    int f = 1;
    for (int i = 2; i <= n; i++)
        f *= i;
    return f;
}

int main()
{
    int n;
    cout << "Enter number of data points: ";
    cin >> n;

    double x[n], y[n][n];

    cout << "Enter x values:\n";
    for (int i = 0; i < n; i++)
    {
        cout << "x[" << i << "] = ";
        cin >> x[i];
    }

    cout << "\nEnter y values:\n";
    for (int i = 0; i < n; i++)
    {
        cout << "y[" << i << "] = ";
        cin >> y[i][0];
    }
    for (int j = 1; j < n; j++)
    {
        for (int i = n - 1; i >= j; i--)
        {
            y[i][j] = y[i][j - 1] - y[i - 1][j - 1];
        }
    }
    cout << "\nBACKWARD DIFFERENCE TABLE:\n";
    cout << "-----------------------------------------------------------------------------\n";
    cout << "|   x   |    y     |  nabla y | nabla2 y | nabla3 y | nabla4 y | nabla5 y |\n";
    cout << "-----------------------------------------------------------------------------\n";

    for (int i = 0; i < n; i++)
    {
        cout << "| " << fixed << setprecision(2) << setw(5) << x[i] << " | "
             << fixed << setprecision(4) << setw(8) << y[i][0] << " | ";

        for (int j = 1; j <= i; j++)
        {
            cout << fixed << setprecision(4) << setw(8) << y[i][j] << " | ";
        }

        for (int j = i + 1; j < n; j++)
        {
            cout << setw(8) << " " << " | ";
        }
        cout << endl;

        cout << "-----------------------------------------------------------------------------\n";
    }

    double X;
    cout << "\nEnter the value of X for interpolation: ";
    cin >> X;
    double h = x[1] - x[0];
    double p = (X - x[n-1]) / h;
    double result = y[n-1][0];
    double term = 1;

    cout << "\nBACKWARD INTERPOLATION CALCULATION:\n";
    cout << "-----------------------------------\n";
    for (int i = 1; i < n; i++)
    {
        term *= (p + i - 1) / i;
        result += term * y[n-1][i];
    }

    cout << fixed << setprecision(6);
    cout << "FINAL RESULT:\n";
    cout << "f(" << X << ") = " << result << endl;
    cout << "-----------------------------------\n";

    return 0;
}

