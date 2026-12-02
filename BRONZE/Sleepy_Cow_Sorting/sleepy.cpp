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

    int previous = cows[N - 1];
    int current;
    int needed = 0;

    for (int i = N - 1; i >= 0; i--) {
        current = cows[i];
        if (current > previous) {
            needed = i + 1;
            break;
        } else {
            previous = current;
        }
    }

    cout << needed;

    return 0;
}