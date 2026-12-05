#include <iostream>
#include <vector>
#include <numeric>
#include <climits>
using namespace std;

int main()
{
    long long n, a, b, diff = LLONG_MAX;
    cin >> n;

    if (n == 1)
    {
        cout << "1 1";
        return 0;
    }

    vector<long long> factors;

    for (long long i = 1; i <= n / i; i++)
    {
        if (n % i == 0)
        {
            factors.push_back(i);
            factors.push_back(n / i);
        }
    }

    for (int i = 0; i + 1 < factors.size(); i += 2)
    {
        long long currentDiff = abs(factors[i + 1] - factors[i]);

        if (currentDiff < diff)
        {
            if (lcm(factors[i + 1], factors[i]) == n)
            {
                a = factors[i];
                b = factors[i + 1];
                diff = currentDiff;
            }
        }
    }

    cout << a << " " << b;
}
