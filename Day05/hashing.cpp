#include <cassert>
#include <iostream>
#include <string>
#include <unordered_map>
#include <unordered_set>
#include <vector>

std::unordered_map<std::string, int> countItems(
    const std::vector<std::string>& items) {
    std::unordered_map<std::string, int> counts;
    for (const std::string& item : items) {
        ++counts[item];
    }
    return counts;
}

int main() {
    std::unordered_map<std::string, int> scores;
    scores["Dwip"] = 950;
    scores["Aman"] = 720;
    scores["Raj"] = 810;

    // find() does not create an entry for a missing key.
    auto player = scores.find("Dwip");
    assert(player != scores.end() && player->second == 950);
    assert(scores.find("Unknown") == scores.end());
    assert(scores.size() == 3);
    std::cout << "Dwip score: " << player->second << '\n';

    auto counts = countItems({"Sword", "Shield", "Sword", "Bow", "Sword", "Bow"});
    assert(counts.size() == 3);
    assert(counts["Sword"] == 3 && counts["Shield"] == 1 && counts["Bow"] == 2);
    assert(countItems({}).empty());

    std::cout << "Sword: " << counts["Sword"] << ", Shield: " << counts["Shield"]
              << ", Bow: " << counts["Bow"] << '\n';

    std::unordered_set<std::string> usernames;
    usernames.insert("Dwip");
    usernames.insert("Dwip");
    assert(usernames.size() == 1);

    // Illustrative fixed-size hash table with chaining in vectors.
    // The simplified modulo rule here assumes nonnegative integer keys.
    const int bucketCount = 5;
    std::vector<int> buckets[bucketCount];
    for (int key : {11, 21, 12}) {
        buckets[key % bucketCount].push_back(key);
    }
    assert(buckets[1].size() == 2);
    assert(buckets[1][0] == 11 && buckets[1][1] == 21);
    std::cout << "Hashing and collision checks passed\n";
}
