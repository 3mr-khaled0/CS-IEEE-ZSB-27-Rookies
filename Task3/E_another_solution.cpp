#include <iostream>
using namespace std;

int main()
{
    int x, y;
    cin >> x >> y;
   

    string temp1(x, '0' + y);
    string temp2(y, '0' + x);

    cout << ((temp1 > temp2) ? temp2 : temp1);
}
