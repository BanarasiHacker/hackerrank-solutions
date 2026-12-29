# ──────────────────────────────────────────────────
# Link        https://www.hackerrank.com/challenges/alphabet-rangoli/problem?isFullScreen=true
# Problem     Alphabet Rangoli
# Difficulty  Easy
# Subdomain   Strings
# Platform    HackerRank
# Language    python3
# Status      Accepted
# Submitted   2026-12-29, 05:54 p.m.
# ──────────────────────────────────────────────────

import string
def print_rangoli(size):
    alpha = string.ascii_lowercase
    width = 4 * size - 3
    lines = []

    for i in range(size-1,-1,-1):
        # Letters from 'a' + size - 1 down to 'a' + i
        left = alpha[size - 1 : i : -1]
        center = alpha[i]
        right = alpha[i + 1 : size]
        row = '-'.join(list(left) + [center] + list(right))
        lines.append(row.center(width, '-'))

    # Top + middle + mirrored bottom
    print('\n'.join(lines + lines[-2::-1]))

