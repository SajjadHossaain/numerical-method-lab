#include <iostream>
#include <iomanip>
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
        for (int i = 0; i < n - j; i++)
        {
            y[i][j] = y[i + 1][j - 1] - y[i][j - 1];
        }
    }
    cout << "\nFORWARD DIFFERENCE TABLE:\n";
    cout << "--------------------------------------------------------------------------\n";
    cout << "|   x   |    y     |   dy    |   d2y   |   d3y   |   d4y   |   d5y   |\n";
    cout << "--------------------------------------------------------------------------\n";

    for (int i = 0; i < n; i++)
    {
        cout << "| " << fixed << setprecision(2) << setw(5) << x[i] << " | "
             << fixed << setprecision(4) << setw(8) << y[i][0] << " | ";

        for (int j = 1; j < n - i; j++)
        {
            cout << fixed << setprecision(4) << setw(7) << y[i][j] << " | ";
        }
        for (int j = n - i; j < n; j++)
        {
            cout << setw(7) << " " << " | ";
        }
        cout << endl;

        cout << "------------------------------------------------------------------------\n";
    }

    double X;
    cout << "\nEnter the value of X for interpolation: ";
    cin >> X;

    double h = x[1] - x[0];
    double p = (X - x[0]) / h;
    double result = y[0][0];
    double term = 1;

    for (int i = 1; i < n; i++)
    {
        term *= (p - (i - 1));
        result += (term * y[0][i]) / fact(i);
    }

    cout << fixed << setprecision(6);
    cout << "\nInterpolated value at X = " << X << " is: " << result << endl;

    return 0;
}

