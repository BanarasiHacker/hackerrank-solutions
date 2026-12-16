// ──────────────────────────────────────────────────
// Link        https://www.hackerrank.com/challenges/bitset-1/problem?isFullScreen=true
// Problem     Bit Array
// Difficulty  Hard
// Subdomain   Other Concepts
// Platform    HackerRank
// Language    cpp20
// Status      Accepted
// Submitted   2026-12-16, 05:35 p.m.
// ──────────────────────────────────────────────────

#include <iostream>
using namespace std;

using ull = unsigned long long;
using uint = unsigned int;

const uint MASK = 0x7FFFFFFF;

ull bits[1ULL << 25];

inline bool insert(uint x)
{
    ull &block = bits[x >> 6];
    ull bit = 1ULL << (x & 63);

    if (block & bit)
        return false;

    block |= bit;
    return true;
}

int main()
{
    uint N, S, P, Q;

    cin >> N >> S >> P >> Q;

    uint x = S;
    uint answer = 0;

    for (uint i = 0; i < N; i++)
    {
        if (!insert(x))
            break;

        answer++;

        x = ((ull)x * P + Q) & MASK;
    }

    cout << answer;

    return 0;
}
