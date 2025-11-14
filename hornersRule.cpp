#include <iostream>
#include <vector>
#include <iomanip>
using namespace std;
long double horner(const vector<long double>& coeffs, long double x)
{
    long double result = coeffs[0];
    for (size_t i = 1; i < coeffs.size(); i++)
    {
        result = result * x + coeffs[i];
    }
    return result;
}
int main()
{
    int degree;
    cout << "Enter the degree of the polynomial: ";
    cin >> degree;

    vector<long double> coeffs(degree + 1);
    cout << "Enter " << degree + 1 << " coefficients (from a_n to a_0):\n";
    for (int i = 0; i <= degree; i++)
    {
        cin >> coeffs[i];
    }

    long double x;
    cout << "Enter the value of x: ";
    cin >> x;

    long double result = horner(coeffs, x);

    cout << fixed << setprecision(6);
    cout << "The value of the polynomial at x = " << x << " is " << result << endl;

    return 0;
}


