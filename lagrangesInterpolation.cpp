#include <iostream>
#include <iomanip>
using namespace std;

int main()
{
    int n;
    cout << "Enter number of data points: ";
    cin >> n;

    double x[n], y[n];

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
        cin >> y[i];
    }

    double X;
    cout << "\nEnter the value of X for interpolation: ";
    cin >> X;

    cout << "\nLAGRANGE INTERPOLATION CALCULATION:\n";
    cout << "-----------------------------------\n";

    double result = 0.0;

    for (int i = 0; i < n; i++)
    {
        double term = y[i];
        for (int j = 0; j < n; j++)
        {
            if (j != i)
            {
                term *= (X - x[j]) / (x[i] - x[j]);
            }
        }
        result += term;
    }

    cout << fixed << setprecision(6);
    cout << "FINAL RESULT:\n";
    cout << "f(" << X << ") = " << result << endl;
    cout << "-----------------------------------\n";

    return 0;
}

