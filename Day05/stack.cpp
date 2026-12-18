#include <cassert>
#include <iostream>
#include <stack>
#include <string>

// Non-bracket characters are ignored.
bool balancedBrackets(const std::string& text) {
    std::stack<char> openings;
    for (char c : text) {
        if (c == '(' || c == '[' || c == '{') {
            openings.push(c);
        } else if (c == ')' || c == ']' || c == '}') {
            if (openings.empty()) return false;

            char last = openings.top();
            if ((c == ')' && last != '(') ||
                (c == ']' && last != '[') ||
                (c == '}' && last != '{')) {
                return false;
            }
            openings.pop();
        }
    }
    return openings.empty();
}

int main() {
    std::stack<int> s;
    s.push(10);
    s.push(20);
    s.push(30);
    s.push(40);

    s.pop(); // remove 40
    s.pop(); // remove 30
    assert(s.top() == 20 && s.size() == 2);
    std::cout << "Stack top after two removals: " << s.top() << '\n';

    assert(balancedBrackets("([])"));
    assert(balancedBrackets("{a+[b*(c)]}"));
    assert(balancedBrackets(""));
    assert(!balancedBrackets("([)]"));
    assert(!balancedBrackets("(()"));
    assert(!balancedBrackets("]"));

    std::cout << "Stack and bracket checks passed\n";
}
