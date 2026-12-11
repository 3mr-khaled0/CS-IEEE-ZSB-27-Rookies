
#include <bits/stdc++.h>
using namespace std;

int main() {
    int X, N;
    cin >> X >> N;

    vector<int> W(N + 1);
    for (int i = 1; i <= N; i++) {
        cin >> W[i];
    }

    int Q;
    cin >> Q;

    vector<bool> attached(N + 1, false);

    int weight = X;

    while (Q--) {
        int p;
        cin >> p;

        if (!attached[p]) {
            weight += W[p];
            attached[p] = true;
        }
        else {
            weight -= W[p];
            attached[p] = false;
        }

        cout << weight << '\n';
    }

    return 0;
}
