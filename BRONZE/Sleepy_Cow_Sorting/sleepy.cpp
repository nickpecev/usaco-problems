#include <iostream>
#include <cstdio>
#include <vector>

using namespace std;

int main() {
    freopen("sleepy.in", "r", stdin);
    freopen("sleepy.out", "w", stdout);

    int N;
    cin >> N;

    vector<int> cows(N);

    for (int i = 0; i < N; i++) {
        cin >> cows[i];
    }

    int needed = 0;

    for (int i = N - 2; i >= 0; i--) {
        if (cows[i] > cows[i + 1]) {
            needed = i + 1;
            break;
        }
    }

    cout << needed;

    return 0;
}