#include <iostream>
using namespace std;

int main()
{
    int h1, h2, h3, w1, w2, w3, count = 0;
    cin >> h1 >> h2 >> h3 >> w1 >> w2 >> w3;

    for (int a = 1; a <= 30; a++)
    {
        for (int b = 1; b <= 30; b++)
        {
            for (int d = 1; d <= 30; d++)
            {
                for (int e = 1; e <= 30; e++)
                {
                    int c = h1 - (a + b);
                    int f = h2 - (d + e);
                    int g = w1 - (a + d);
                    int h = w2 - (b + e);

                    if (c <= 0)
                        continue;
                    if (f <= 0)
                        continue;
                    if (g <= 0)
                        continue;
                    if (h <= 0)
                        continue;

                    if ((w3 - (c + f) == h3 - (g + h)) && (w3 - (c + f)) > 0)
                        count++;
                }
            }
        }
    }

    cout << count;
}
