#include <iostream>
using namespace std;

void peeksBefore(int arr[], int n, int k)
{
    for (int i = 1; i <= (2 * n - 1); i += 2)
    {
        if (i % 2 == 1)
        {
            arr[i]--;
            if (arr[i] > arr[i - 1] && arr[i] > arr[i + 1])
                k--;
            else 
                arr[i]++;
        }
        

        if (!k)
            break;
    }

    for (int i = 0; i < (2 * n + 1); i++)
        cout << arr[i] << " ";
}

int main()
{
    int n, k;
    cin >> n >> k;

    int arr[2*n + 1];
    for (int &x : arr) cin >> x;

    peeksBefore(arr, n, k);
}
