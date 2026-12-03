#include <cstdio>
#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int main() {
    freopen("diamond.in", "r", stdin);
    freopen("diamond.out", "w", stdout);

    int N, K;
    cin >> N >> K;

    vector<int> diamonds(N);
    for (int i = 0; i < N; i++) {
        cin >> diamonds[i];
    }

    sort(diamonds.begin(), diamonds.end());

    int best = 0;

    for (int i = 0; i < N; i++) {
        int count = 0;

        for (int j = i; j < N; j++) {
            if (diamonds[j] - diamonds[i] <= K) {
                count++;
            } else {
                break; // I can break here because the diamonds table is already sorted, so it's impossible for anything above to not exceed the allowed difference
            }
        }

        best = max(best, count);
    }

    cout << best;

    return 0;
}