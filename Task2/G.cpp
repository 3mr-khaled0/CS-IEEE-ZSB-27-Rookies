#include <iostream>
#include <algorithm>
using namespace std;

int main()
{
    int t;
    cin >> t;

    while (t--)
    {
        int n; cin >> n;
        bool match = false;
            string s,
            t;
        cin >> s >> t;

        for (int i = 0; i < n; i++)
        {
            match = false;
            for (int j = 0; j < n; j++)
            {
                if (t[i] == s[j])
                {
                    match = true;
                    s[j] = '0';
                    break;
                }
            }

            if (match) continue;
            else break;
        }

        cout << (match ? "YES" : "NO") << endl;
    }
}
