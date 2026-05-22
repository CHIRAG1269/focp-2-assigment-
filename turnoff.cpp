#include <bits/stdc++.h>
using namespace std;

// Function to check if all bulbs can be turned off with given l and k
bool canTurnOff(const string &s, int l, int k) {
    int n = s.size();
    int ops = 0;
    vector<int> effect(n, 0);
    int active = 0;

    for (int i = 0; i < n; i++) {
        active += effect[i]; // reduce effect from previous operations
        if ((s[i] == '1') && active == 0) {
            ops++;
            if (ops > k) return false;
            active++;
            if (i + l < n) effect[i + l]--;
        }
    }
    return true;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, k;
    cin >> n >> k;
    string s;
    cin >> s;

    int low = 1, high = n, ans = n;

    while (low <= high) {
        int mid = (low + high) / 2;
        if (canTurnOff(s, mid, k)) {
            ans = mid;
            high = mid - 1; // try smaller l
        } else {
            low = mid + 1; // need larger l
        }
    }

    cout << ans << "\n";
    return 0;
}
