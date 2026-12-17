#include <cassert>
#include <iostream>
#include <string>

int add(int a, int b) {
    return a + b;
}

// Example restricted to 0..12 to avoid int overflow.
int factorial(int n) {
    assert(n >= 0 && n <= 12);
    if (n == 0) return 1; // Base case
    return n * factorial(n - 1);
}

// Make a choice, explore, then undo the choice.
// & here means a reference: each call modifies the same working string.
void generateBinary(std::string& s, int remaining, int& count) {
    if (remaining == 0) {
        std::cout << s << '\n';
        ++count;
        return;
    }
    s.push_back('0');
    generateBinary(s, remaining - 1, count);
    s.pop_back();
    s.push_back('1');
    generateBinary(s, remaining - 1, count);
    s.pop_back();
}

int main() {
    assert(add(10, 20) == 30);
    assert(factorial(0) == 1 && factorial(4) == 24 && factorial(5) == 120);
    std::cout << "Factorial of 4: " << factorial(4) << '\n';
    std::string s;
    int count = 0;
    generateBinary(s, 2, count);
    assert(count == 4 && s.empty());
    std::cout << "Recursion and backtracking checks passed\n";
    return 0;
}
