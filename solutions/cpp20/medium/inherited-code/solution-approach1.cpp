// ──────────────────────────────────────────────────
// Link        https://www.hackerrank.com/challenges/inherited-code/problem?isFullScreen=true
// Problem     Inherited Code
// Difficulty  Medium
// Subdomain   Classes
// Platform    HackerRank
// Language    cpp20
// Status      Accepted
// Submitted   2026-12-16, 05:36 p.m.
// ──────────────────────────────────────────────────

#include <iostream>
#include <string>
#include <sstream>
#include <exception>
using namespace std;

class BadLengthException : public exception {
    int n;

public:
    BadLengthException(int x) {
        n = x;
    }

    int what() {
        return n;
    }
};

bool checkUsername(string username) {
    bool isValid = true;
    int n = username.length();

    if (n < 5) {
        throw BadLengthException(n);
    }

    for (int i = 0; i < n - 1; i++) {
        if (username[i] == 'w' && username[i + 1] == 'w') {
            isValid = false;
        }
    }

    return isValid;
}

int main() {
    int T;
    cin >> T;

    while (T--) {
        string username;
        cin >> username;

        try {
            bool isValid = checkUsername(username);

            if (isValid) {
                cout << "Valid" << '\n';
            } else {
                cout << "Invalid" << '\n';
            }
        }
        catch (BadLengthException e) {
            cout << "Too short: " << e.what() << '\n';
        }
    }

    return 0;
}
