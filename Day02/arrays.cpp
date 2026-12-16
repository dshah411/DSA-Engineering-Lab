#include <cassert>
#include <iostream>
#include <utility>

int main() {
    int arr[6] = {12, 7, 8, 15, 20, 3};
    int sum = 0, even = 0, odd = 0;
    int largest = arr[0], smallest = arr[0];
    for (int i = 0; i < 6; ++i) {
        sum += arr[i];
        if (arr[i] > largest) largest = arr[i];
        if (arr[i] < smallest) smallest = arr[i];
        if (arr[i] % 2 == 0) ++even; else ++odd;
    }
    double average = sum / 6.0;
    assert(sum == 65 && largest == 20 && smallest == 3);
    assert(even == 3 && odd == 3);
    std::cout << "Sum: " << sum << " Average: " << average << '\n';
    int target = 15, position = -1;
    for (int i = 0; i < 6; ++i) {
        if (arr[i] == target) { position = i; break; }
    }
    assert(position == 3);
    if (position == -1) std::cout << "Not found\n";
    else std::cout << "Found at index " << position << '\n';

    int left = 0, right = 5;
    while (left < right) {
        int temp = arr[left];
        arr[left] = arr[right];
        arr[right] = temp;
        ++left; --right;
    }
    int expected[] = {3, 20, 15, 8, 7, 12};
    for (int i = 0; i < 6; ++i) assert(arr[i] == expected[i]);

    int values[6] = {10, 20, 30, 40, 50};
    int n = 5, index = 2;
    // Insert: move right from the end to avoid overwriting values.
    for (int i = n; i > index; --i) values[i] = values[i - 1];
    values[index] = 99; ++n;
    assert(n == 6 && values[2] == 99 && values[5] == 50);
    // Delete: move left from the removed position.
    for (int i = index; i < n - 1; ++i) values[i] = values[i + 1];
    --n;
    assert(n == 5 && values[2] == 30 && values[4] == 50);
    std::cout << "Array checks passed\n";
}
