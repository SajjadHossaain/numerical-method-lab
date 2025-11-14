#include <bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        double number;
        int decimals;

        cout << "Enter a number: ";
        cin >> number;
        cout << "Enter number of decimal places: ";
        cin >> decimals;

        double factor = pow(10, decimals);
        double temp = number * factor;
        double intPart;
        double fracPart = modf(temp, &intPart);

        if (fabs(fracPart) == 0.5)
        {
            if (fmod(intPart, 2.0) == 0.0) temp = intPart;
            else temp = intPart + (fracPart > 0 ? 1 : -1);
        }
        else temp = round(temp);

        double rounded = temp / factor;

        cout << "Rounded number (Banker's rounding): " << rounded << endl;
    }
    return 0;
}


