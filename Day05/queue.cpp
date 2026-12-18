#include <cassert>
#include <iostream>
#include <queue>
#include <string>

int main() {
    std::queue<std::string> players;
    players.push("Player A");
    players.push("Player B");
    players.push("Player C");

    assert(players.front() == "Player A");
    assert(players.back() == "Player C");
    assert(players.size() == 3);

    std::cout << "Serving " << players.front() << '\n';
    players.pop();
    players.push("Player D");
    assert(players.front() == "Player B");
    assert(players.back() == "Player D");

    // Keep serving while at least one player is waiting.
    const std::string expected[] = {"Player B", "Player C", "Player D"};
    int i = 0;
    while (!players.empty()) {
        assert(i < 3 && players.front() == expected[i]);
        std::cout << "Serving " << players.front() << '\n';
        players.pop();
        ++i;
    }
    assert(i == 3 && players.empty());

    std::cout << "Queue checks passed\n";
}
