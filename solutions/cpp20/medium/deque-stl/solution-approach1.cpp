// ──────────────────────────────────────────────────
// Link        https://www.hackerrank.com/challenges/deque-stl/problem?isFullScreen=true
// Problem     Deque-STL
// Difficulty  Medium
// Subdomain   STL
// Platform    HackerRank
// Language    cpp20
// Status      Accepted
// Submitted   2026-12-16, 05:37 p.m.
// ──────────────────────────────────────────────────

#include <iostream>
#include <deque>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int T;
    cin >> T;

    while (T--) {
        int N, K;
        cin >> N >> K;

        deque<pair<int, int>> dq;

        for (int i = 0; i < N; i++) {
            int x;
            cin >> x;

            // Remove elements outside the current window
            while (!dq.empty() && dq.front().second <= i - K) {
                dq.pop_front();
            }

            // Remove smaller elements
            while (!dq.empty() && dq.back().first <= x) {
                dq.pop_back();
            }

            dq.push_back({x, i});

            // Window is complete
            if (i >= K - 1) {
                cout << dq.front().first << " ";
            }
        }

        cout << '\n';
    }

    return 0;
}
