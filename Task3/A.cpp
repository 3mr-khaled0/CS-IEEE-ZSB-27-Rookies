#include <iostream>
using namespace std;

int main()
{
    int a, n, count = 0;
    cin >> a >> n;

    while (a > 0)
    {
        a -= n;
        count++;
    }

    cout << count;
}
