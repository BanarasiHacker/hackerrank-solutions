# ──────────────────────────────────────────────────
# Link        https://www.hackerrank.com/challenges/designer-door-mat/problem?isFullScreen=true
# Problem     Designer Door Mat
# Difficulty  Easy
# Subdomain   Strings
# Platform    HackerRank
# Language    python3
# Status      Accepted
# Submitted   2026-12-29, 05:37 p.m.
# ──────────────────────────────────────────────────

n, m = map(int, input().split())

# Top half
for i in range(1, n, 2):
    print(('.|.' * i).center(m, '-'))

# Middle welcome line
print('WELCOME'.center(m, '-'))

# Bottom half (mirror of top half)
for i in range(n - 2, 0, -2):
    print(('.|.' * i).center(m, '-'))
