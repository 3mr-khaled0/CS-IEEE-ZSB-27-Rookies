#include <iostream>
#include <math.h>
using namespace std;

int digitsInBase(int n, int k)
{
    return (log(n) / log(k)) + 1;
}


int main()
{
    int n, k;
    cin >> n >> k;

    cout << digitsInBase(n, k);
}
