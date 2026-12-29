# ──────────────────────────────────────────────────
# Link        https://www.hackerrank.com/challenges/capitalize/problem?isFullScreen=true
# Problem     Capitalize!
# Difficulty  Easy
# Subdomain   Strings
# Platform    HackerRank
# Language    python3
# Status      Accepted
# Submitted   2026-12-29, 07:57 p.m.
# ──────────────────────────────────────────────────



# Complete the solve function below.
def solve(s):
    return ' '.join(w.capitalize() for w in s.split(' '))
