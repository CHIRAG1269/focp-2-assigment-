#include <bits/stdc++.h>
using namespace std;

string winner(vector<int> &arr) {
    // Sort in descending order so players pick largest first
    sort(arr.begin(), arr.end(), greater<int>());

    long long alex = 0, bob = 0;
    unordered_set<int> used; // track consumed quantities

    for (int i = 0; i < arr.size(); i++) {
        if (used.count(arr[i])) continue; // skip if already consumed

        if (i % 2 == 0) { // Alex's turn
            alex += arr[i];
        } else {          // Bob's turn
            bob += arr[i];
        }
        used.insert(arr[i]);
    }

    return (alex > bob) ? "Alex" : "Bob";
}

void solve() {
    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        vector<int> arr(n);
        for (int i = 0; i < n; i++) cin >> arr[i];
        cout << winner(arr) << "\n";
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    solve();
    return 0;
}