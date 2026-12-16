# ──────────────────────────────────────────────────
# Link        https://www.hackerrank.com/challenges/text-wrap/problem?isFullScreen=true
# Problem     Text Wrap
# Difficulty  Easy
# Subdomain   Strings
# Platform    HackerRank
# Language    python3
# Status      Accepted
# Submitted   2026-12-16, 05:23 p.m.
# ──────────────────────────────────────────────────



def wrap(string, max_width):
    result=""
    for i in range(0,len(string),max_width):
        result+=string[i:i+max_width]+'\n'
    return result[:-1]

