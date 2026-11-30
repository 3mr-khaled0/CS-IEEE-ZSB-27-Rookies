#include <iostream>
using namespace std;

int main()
{
    int n;
    cin >> n;
    n++;
    int arr[n][n];

    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            arr[i][j] = 0;
        }
    }

    arr[0][0] = 1;

    for (int i = 1; i < n; i++)
    {
        for (int j = 0; j < i; j++)
        {
        
            if (i - 1 >= 0 && j - 1 >= 0)
                arr[i][j] = arr[i - 1][j] + arr[i - 1][j - 1];

            else if (i - 1 >= 0 && j - 1 < 0)
                arr[i][j] = arr[i - 1][j];

            else if (i - 1 < 0 && j - 1 >= 0)
                arr[i][j] = arr[i][j - 1];
        }
    }

    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < i; j++)
        {
            cout << arr[i][j] << " ";
        }
        cout << endl;
    }
}
