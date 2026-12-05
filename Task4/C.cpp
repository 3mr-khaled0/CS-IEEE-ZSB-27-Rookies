#include <iostream>
#include <math.h>
using namespace std;

int gcd(int a, int b)
{
    if (b == 0)
        return a;

    return gcd(b, a % b);
}

int main()
{
    int t;
    cin >> t;

    while (t--)
    {
        int n, max = 0;
        cin >> n;

        if (n % 2 == 0)
            cout << gcd(n, n / 2);
        else
        {
            n--;
            cout << gcd(n, n / 2);
        }
        cout << endl;
    }
}
