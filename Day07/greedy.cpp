#include <algorithm>
#include <cassert>
#include <iostream>
#include <vector>

struct Meeting {
    char name;
    int start;
    int end;
};

// Each input interval has start < end.
// Sort a copy of the meetings so the original order remains unchanged.
std::vector<char> selectMeetings(std::vector<Meeting> meetings) {
    std::sort(meetings.begin(), meetings.end(),
              [](const Meeting& a, const Meeting& b) {
                  return a.end < b.end;
              });
    std::vector<char> chosen;
    int lastEnd = 0;
    for (const Meeting& meeting : meetings) {
        if (chosen.empty() || meeting.start >= lastEnd) {
            chosen.push_back(meeting.name);
            lastEnd = meeting.end;
        }
    }
    return chosen;
}

// A deliberately simple greedy rule for the coin counterexample.
// Assumes an amount >= 0 and all coin values > 0.
int greedyCoins(std::vector<int> coins, int amount) {
    std::sort(coins.rbegin(), coins.rend());
    int count = 0;
    for (int coin : coins) {
        count += amount / coin;
        amount %= coin;
    }
    return amount == 0 ? count : -1;
}

int main() {
    const std::vector<Meeting> meetings = {
        {'A', 9, 12}, {'B', 9, 10}, {'C', 10, 12},
        {'D', 11, 14}, {'E', 12, 15}
    };
    auto chosen = selectMeetings(meetings);
    assert((chosen == std::vector<char>{'B', 'C', 'E'}));
    assert(selectMeetings({}).empty());

    std::cout << "Selected meetings: ";
    for (char name : chosen) std::cout << name << ' ';
    std::cout << '\n';

    // Greedy selects 4+1+1. The optimal answer is 3+3.
    assert(greedyCoins({1, 3, 4}, 6) == 3);
    std::cout << "Greedy coin count: 3 (optimal: 2)\n";
    std::cout << "Greedy checks passed\n";
}
