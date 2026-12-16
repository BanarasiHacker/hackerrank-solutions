// ──────────────────────────────────────────────────
// Link        https://www.hackerrank.com/challenges/messages-order/problem?isFullScreen=true
// Problem     Messages Order
// Difficulty  Medium
// Subdomain   Debugging
// Platform    HackerRank
// Language    cpp14
// Status      Accepted
// Submitted   2026-12-16, 05:38 p.m.
// ──────────────────────────────────────────────────



class Message
{
    string text;
    int order;

public:

    Message()
    {
        text = "";
        order = 0;
    }

    Message(string t, int o)
    {
        text = t;
        order = o;
    }

    const string& get_text()
    {
        return text;
    }

    bool operator<(const Message& other) const
    {
        return order < other.order;
    }
};
class MessageFactory
{
    int counter;

public:

    MessageFactory()
    {
        counter = 0;
    }

    Message create_message(const string& text)
    {
        Message msg(text, counter);
        counter++;

        return msg;
    }
};

