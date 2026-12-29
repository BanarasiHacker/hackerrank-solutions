# ──────────────────────────────────────────────────
# Link        https://www.hackerrank.com/challenges/python-string-formatting/problem?isFullScreen=true
# Problem     String Formatting
# Difficulty  Easy
# Subdomain   Strings
# Platform    HackerRank
# Language    python3
# Status      Accepted
# Submitted   2026-12-29, 05:49 p.m.
# ──────────────────────────────────────────────────

def print_formatted(number):
    w=len(bin(number)[2:])
    for i in range(1,n+1):
        dec=str(i).rjust(w)
        octa=oct(i)[2:].rjust(w)
        hexa=hex(i)[2:].upper().rjust(w)
        bina=bin(i)[2:].rjust(w)
        print(dec,octa,hexa,bina)

