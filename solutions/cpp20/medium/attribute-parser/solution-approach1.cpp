// ──────────────────────────────────────────────────
// Link        https://www.hackerrank.com/challenges/attribute-parser/problem?isFullScreen=true
// Problem     Attribute Parser
// Difficulty  Medium
// Subdomain   Strings
// Platform    HackerRank
// Language    cpp20
// Status      Accepted
// Submitted   2026-12-16, 05:34 p.m.
// ──────────────────────────────────────────────────

#include <iostream>
#include <string>
#include <map>
#include <vector>
using namespace std;

int main() {
    int n, q;
    cin >> n >> q;
    cin.ignore();

    map<string, string> attributes;
    vector<string> path;

    for (int i = 0; i < n; i++) {
        string s;
        getline(cin, s);

        // Closing tag
        if (s[1] == '/') {
            path.pop_back();
        }

        // Opening tag
        else {
            // Find the tag name
            int j = 1;
            string tag;

            while (s[j] != ' ' && s[j] != '>') {
                tag += s[j];
                j++;
            }

            // Add this tag to current path
            path.push_back(tag);

            // Current full path
            string currentPath = "";

            for (int k = 0; k < path.size(); k++) {
                if (k > 0)
                    currentPath += ".";

                currentPath += path[k];
            }

            // Read attributes
            while (s[j] != '>') {

                // Skip spaces
                while (s[j] == ' ')
                    j++;

                // Read attribute name
                string attribute = "";

                while (s[j] != ' ' && s[j] != '=') {
                    attribute += s[j];
                    j++;
                }

                // Skip spaces and '='
                while (s[j] == ' ' || s[j] == '=')
                    j++;

                // Skip opening quote
                j++;

                // Read value
                string value = "";

                while (s[j] != '"') {
                    value += s[j];
                    j++;
                }

                // Store it
                attributes[currentPath + "~" + attribute] = value;

                // Move past closing quote
                j++;
            }
        }
    }

    // Answer queries
    for (int i = 0; i < q; i++) {
        string query;
        cin >> query;

        if (attributes.find(query) != attributes.end()) {
            cout << attributes[query] << endl;
        }
        else {
            cout << "Not Found!" << endl;
        }
    }

    return 0;
}
