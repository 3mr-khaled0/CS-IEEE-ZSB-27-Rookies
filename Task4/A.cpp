#include <iostream>
#include <math.h>
using namespace std;

int main()
{
    int t;
    cin >> t;

    while (t--)
    {
        int n, count = 0;
        cin >> n;

        if (n == 1)
        {
            cout << 1 << endl;
        }

        else
        {
            for (int i = 1; i <= sqrt(n); i++)
            {
                if (n % i == 0)
                    count++;
            }

            if (int(sqrt(n)) == sqrt(n))
                cout << count * 2 - 1 << endl;
            else
                cout << count * 2 << endl;
        }
    }
}
