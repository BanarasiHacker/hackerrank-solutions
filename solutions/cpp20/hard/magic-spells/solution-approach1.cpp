// ──────────────────────────────────────────────────
// Link        https://www.hackerrank.com/challenges/magic-spells/problem?isFullScreen=true
// Problem     Magic Spells
// Difficulty  Hard
// Subdomain   Inheritance
// Platform    HackerRank
// Language    cpp20
// Status      Accepted
// Submitted   2026-12-16, 05:35 p.m.
// ──────────────────────────────────────────────────

#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
using namespace std;

class Spell {
private:
    string scrollName;

public:
    Spell(): scrollName("") {}
    Spell(string name): scrollName(name) {}
    virtual ~Spell() {}

    string revealScrollName() {
        return scrollName;
    }
};

class Fireball : public Spell {
private:
    int power;

public:
    Fireball(int power): power(power) {}

    void revealFirepower() {
        cout << "Fireball: " << power << endl;
    }
};

class Frostbite : public Spell {
private:
    int power;

public:
    Frostbite(int power): power(power) {}

    void revealFrostpower() {
        cout << "Frostbite: " << power << endl;
    }
};

class Thunderstorm : public Spell {
private:
    int power;

public:
    Thunderstorm(int power): power(power) {}

    void revealThunderpower() {
        cout << "Thunderstorm: " << power << endl;
    }
};

class Waterbolt : public Spell {
private:
    int power;

public:
    Waterbolt(int power): power(power) {}

    void revealWaterpower() {
        cout << "Waterbolt: " << power << endl;
    }
};

class SpellJournal {
public:
    static string journal;

    static string read() {
        return journal;
    }
};

string SpellJournal::journal = "";

int main() {
    int T;
    cin >> T;

    while (T--) {

        string s;
        int power;
        cin >> s >> power;

        if (s == "fire") {
            Fireball spell(power);
            spell.revealFirepower();
        }

        else if (s == "frost") {
            Frostbite spell(power);
            spell.revealFrostpower();
        }

        else if (s == "water") {
            Waterbolt spell(power);
            spell.revealWaterpower();
        }

        else if (s == "thunder") {
            Thunderstorm spell(power);
            spell.revealThunderpower();
        }

        else {
            string journal;
            cin >> journal;

            int n = s.length();
            int m = journal.length();

            vector<vector<int>> dp(n + 1, vector<int>(m + 1, 0));

            for (int i = 1; i <= n; i++) {
                for (int j = 1; j <= m; j++) {

                    if (s[i - 1] == journal[j - 1]) {
                        dp[i][j] = dp[i - 1][j - 1] + 1;
                    }
                    else {
                        dp[i][j] = max(dp[i - 1][j], dp[i][j - 1]);
                    }
                }
            }

            cout << dp[n][m] << endl;
        }
    }

    return 0;
}
