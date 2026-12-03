#include <iostream>
#include <cstdio>
#include <vector>
#include <string>
#include <algorithm>
#include <unordered_map>
#include <iterator>

using namespace std;

struct Measurement {
    int day;
    string cow;
    int change;
};

bool compare (Measurement a, Measurement b) {
    return a.day < b.day;
}

unordered_map<string, int> cowIndices = {
        {"Bessie", 0},
        {"Elsie", 1},
        {"Mildred", 2}
};

int main() {
    freopen("measurement.in", "r", stdin);
    freopen("measurement.out", "w", stdout);

    int N;
    cin >> N;

    vector<int> cows(3, 7);
    vector<bool> previousDisplay(3, true);
    vector<bool> currentDisplay(3, true);

    vector<Measurement> logs(N);
    for (int i = 0; i < N; i++) {
        cin >> logs[i].day
            >> logs[i].cow
            >> logs[i].change;
    }

    sort(logs.begin(), logs.end(), compare);

    int changes{};
    int highest = *max_element(cows.begin(), cows.end());

    for (int i = 0; i < N; i++) {
        int cowIndex = cowIndices[logs[i].cow];
        cows[cowIndex] += logs[i].change;

        highest = *max_element(cows.begin(), cows.end());

        for (int j = 0; j < 3; j++) {
            currentDisplay[j] = (cows[j] == highest);
        }

        if (currentDisplay != previousDisplay) {
            changes++;
        }

        previousDisplay = currentDisplay;
    }

    cout << changes;

    return 0;
}