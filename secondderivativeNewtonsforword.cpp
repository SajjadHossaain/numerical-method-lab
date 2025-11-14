#include <iostream>
#include <vector>
#include <cmath>
using namespace std;

class NewtonForward
{
    vector<double> x, y;
    vector<vector<double>> diff;
    double h;
    int n;

    int fact(int num)
    {
        int f = 1;
        for(int i=2; i<=num; i++) f *= i;
        return f;
    }

public:
    NewtonForward(vector<double> xv, vector<double> yv)
    {
        x = xv;
        y = yv;
        n = x.size();
        h = x[1] - x[0];
        diff.assign(n, vector<double>(n, 0));
        for(int i=0; i<n; i++) diff[i][0] = y[i];
        for(int j=1; j<n; j++)
            for(int i=0; i<n-j; i++)
                diff[i][j] = diff[i+1][j-1] - diff[i][j-1];
    }

    double interpolate(double xp)
    {
        double u = (xp - x[0]) / h, yp = diff[0][0], term = 1;
        for(int j=1; j<n; j++)
        {
            term *= (u - (j-1));
            yp += (term * diff[0][j]) / fact(j);
        }
        return yp;
    }

    double firstDerivative(double xp)
    {
        double u = (xp - x[0]) / h;
        double dy = diff[0][1];
        if(n>2) dy += ((2*u-1)/2.0)*diff[0][2];
        if(n>3) dy += ((3*u*u-6*u+2)/6.0)*diff[0][3];
        if(n>4) dy += ((4*u*u*u-18*u*u+22*u-6)/24.0)*diff[0][4];
        return dy/h;
    }

    double secondDerivative(double xp)
    {
        double u = (xp - x[0]) / h;
        double d2y = diff[0][2];
        if(n>3) d2y += (u-1)*diff[0][3];
        if(n>4) d2y += ((6*u*u-18*u+11)/12.0)*diff[0][4];
        return d2y/(h*h);
    }
};

int main()
{
    int n;
    cout << "Enter number of data points: ";
    cin >> n;

    vector<double> x(n), y(n);
    cout << "Enter " << n << " x values: ";
    for(int i=0; i<n; i++) cin >> x[i];
    cout << "Enter " << n << " y values: ";
    for(int i=0; i<n; i++) cin >> y[i];

    NewtonForward nf(x, y);

    double xp;
    cout << "Enter x for calculation: ";
    cin >> xp;


    cout << "\nAt x = " << xp << "\n";
    cout << "f(x)   = " << nf.interpolate(xp) << endl;
    cout << "f'(x)  = " << nf.firstDerivative(xp) << endl;
    cout << "f''(x) = " << nf.secondDerivative(xp) << endl;

    return 0;
}

