#include <iostream>
using namespace std;

int main()
{
    string x, y, temp1, temp2;
    cin >> x >> y;
    temp1 = y;
    temp2 = x;

    for (int i = 1; i < x[0] - '0'; i++)
    {
        temp1 += y;
    }

    for (int i = 1; i < y[0] - '0'; i++)
    {
        temp2 += x;
    }

    if (temp2 > temp1) cout << temp1;
    else cout << temp2;

  
}
