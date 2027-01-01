#include <iostream>
#include <stack>
using namespace std;

int main() {
    stack<int> s;

    s.push(5);
    s.push(10);
    s.push(15);
    s.pop();
    s.push(25);
    s.push(35);
    s.pop();
    cout << "Top: " << s.top() << endl;
    cout << "Size: " << s.size() << endl;

    while (!s.empty()) {
        cout << s.top() << " ";
        s.pop();
    }

    return 0;
}