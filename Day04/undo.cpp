#include <iostream>
#include <stack>
#include <string>
using namespace std;

int main() {
    stack<char> history;
    string text = "Hi";

    for (char c : text) {
        history.push(c);
    }

    // Undo the last character
    if (!history.empty()) {
        history.pop();
    }

    cout << "Remaining text: ";

    while (!history.empty()) {
        cout << history.top();
        history.pop();
    }

    return 0;
}