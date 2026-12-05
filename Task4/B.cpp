#include <iostream>
#include <vector>
using namespace std;

int main()
{
    int t;
    cin >> t;

    while (t--)
    {
        int n;
        cin >> n;

        if (n < 12)
        {
            cout << "NO\n";
            continue;
        }

        vector<int> vec;

        for (int i = 2; i <= n / i; i++)
        {
            if (n % i == 0)
                vec.push_back(i);
        }

        if (vec.size() < 3)
        {
            cout << "NO\n";
            continue;
        }

        bool flag = false;
        for (int i = 0; i < vec.size() && !flag; i++)
        {
            for (int j = i + 1; j < vec.size() && !flag; j++)
            {
                int k = n / (vec.at(i) * vec.at(j));

                if (vec.at(i) * vec.at(j) * k == n && k != vec.at(i) && k != vec.at(j) && k != 1)
                {
                    flag = true;
                    printf("YES\n%d %d %d\n", vec.at(i), vec.at(j), k);
                    break;
                }
            }
        }

        if (!flag)
            cout << "NO\n";
    }
}
