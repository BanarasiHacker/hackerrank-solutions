// ──────────────────────────────────────────────────
// Link        https://www.hackerrank.com/challenges/exceptional-server/problem?isFullScreen=true
// Problem     Exceptional Server
// Difficulty  Medium
// Subdomain   Classes
// Platform    HackerRank
// Language    cpp14
// Status      Accepted
// Submitted   2026-12-16, 05:36 p.m.
// ──────────────────────────────────────────────────


try {
            cout << Server::compute(A,B) << endl;
        } 
        catch (bad_alloc& error) {
            cout << "Not enough memory" << endl;
        }
        catch (exception& error) {
            cout << "Exception: " << error.what() << endl;
        }
        catch (...) {
            cout << "Other Exception" << endl;
        }

