#include <iostream>
#include <stack>
#include <string>
using namespace std;

bool isBalanced(string str) {
    stack<char> s;

    for (char c : str) {
        if (c == '(' || c == '[' || c == '{') {
            s.push(c);
        } else {
            if (s.empty()) return false;

            char top = s.top();

            if ((c == ')' && top != '(') ||
                (c == ']' && top != '[') ||
                (c == '}' && top != '{')) {
                return false;
            }

            s.pop();
        }
    }

    return s.empty();
}

int main() {
    cout << boolalpha;
    cout << isBalanced("({[]})") << endl;
    cout << isBalanced("([)]") << endl;
    cout << isBalanced("(((") << endl;
    return 0;
}