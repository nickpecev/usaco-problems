#include <cstdio>
#include <iostream>
#include <vector>

using namespace std;

int main() {
    freopen("crossroad.in", "r", stdin);
    freopen("crossroad.out", "w", stdout);

    int n;
    cin >> n;

    int crossings{};

    vector<int> cows(11, -1);

    for (int i = 0; i < n; i++) {
        int id, position;
        cin >> id >> position;

        if (cows[id] != -1 && cows[id] != position) {
            crossings++;
        }

        cows[id] = position;
    }

    cout << crossings;

    return 0;
}