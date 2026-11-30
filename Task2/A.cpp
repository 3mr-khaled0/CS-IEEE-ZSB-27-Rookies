#include <iostream>
using namespace std;

int main()
{
    int t;
    cin >> t;

    while (t--)
    {
        int n, score = 0;
        cin >> n;

        char arr[n];
        int freq[26] = {0};
        for (auto &x : arr) cin >> x;

        for (int i = 0; i < n; i++)
        {
            freq[arr[i] - 'A']++;
        }

        //cout << freq[0] << endl;
        for (int i = 0; i < 26; i++)
        {
            if (freq[i] == 0)
                continue;
            else
                score += freq[i] + 1;
        }

        cout << score << endl;
    }
}
