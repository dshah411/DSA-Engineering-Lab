#include <algorithm>
#include <cassert>
#include <functional>
#include <iostream>
#include <queue>
#include <vector>

int main() {
    // Default priority_queue gives highest priority to the largest value.
    std::priority_queue<int> maxHeap;
    for (int value : {10, 40, 90, 30}) maxHeap.push(value);
    assert(maxHeap.top() == 90);
    maxHeap.pop();
    assert(maxHeap.top() == 40);
    const int expectedMax[] = {40, 30, 10};
    int i = 0;
    while (!maxHeap.empty()) {
        assert(i < 3 && maxHeap.top() == expectedMax[i]);
        ++i;
        maxHeap.pop();
    }
    assert(i == 3);

    // greater<int> reverses priority, so the smallest value comes first.
    std::priority_queue<int, std::vector<int>, std::greater<int>> minHeap;
    for (int value : {10, 40, 90, 30}) minHeap.push(value);
    assert(minHeap.top() == 10);
    minHeap.pop();
    assert(minHeap.top() == 30);

    // Build an array-based max heap from existing data.
    std::vector<int> values = {20, 70, 30, 90, 40, 60};
    std::make_heap(values.begin(), values.end());
    assert(std::is_heap(values.begin(), values.end()));
    assert(values.front() == 90);

    std::cout << "Max heap and min heap checks passed\n";
}
