#include <iostream>
#include <string>
using namespace std;

int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        string s;
        cout << "Enter a Number: ";
        cin >> s;

        s.erase(0, s.find_first_not_of(' '));
        s.erase(s.find_last_not_of(' ') + 1);

        bool allZero = true;
        for (char c : s)
        {
            if (isdigit(c) && c != '0')
            {
                allZero = false;
                break;
            }
        }

        if (allZero)
        {
            cout << "Number of significant digits: 0\n";
            return 0;
        }

        int sigCount = 0;
        bool decimalFound = false;
        bool nonZeroStarted = false;

        for (char c : s)
        {
            if (c == '.')
            {
                decimalFound = true;
            }
            else if (isdigit(c))
            {
                if (c != '0')
                {
                    nonZeroStarted = true;
                    sigCount++;
                }
                else
                {
                    if (nonZeroStarted) sigCount++;
                }
            }
        }

        if (!decimalFound)
        {
            int i = (int)s.size() - 1;
            while (i >= 0 && s[i] == '0')
            {
                sigCount--;
                i--;
            }
        }

        cout << "Number of significant digits: " << sigCount << endl;
    }

    return 0;
}

