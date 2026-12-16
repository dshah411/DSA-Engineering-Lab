#include <algorithm>
#include <cassert>
#include <iostream>
#include <string>
#include <vector>
using namespace std;

int binarySearch(const vector<int>& v, int target) {
    int low = 0, high = static_cast<int>(v.size()) - 1;
    while (low <= high) {
        int mid = low + (high - low) / 2;
        if (v[mid] == target) return mid;
        if (v[mid] < target) low = mid + 1;
        else high = mid - 1;
    }
    return -1;
}

bool palindrome(const string& s) {
    int l = 0, r = static_cast<int>(s.size()) - 1;
    while (l < r) {
        if (s[l] != s[r]) return false;
        ++l; --r;
    }
    return true;
}

void bubbleSort(vector<int>& v) {
    int n = static_cast<int>(v.size());
    for (int i = 0; i < n - 1; ++i)
        for (int j = 0; j < n - i - 1; ++j)
            if (v[j] > v[j + 1]) swap(v[j], v[j + 1]);
}
void selectionSort(vector<int>& v) {
    int n = static_cast<int>(v.size());
    for (int i = 0; i < n - 1; ++i) {
        int smallest = i;
        for (int j = i + 1; j < n; ++j)
            if (v[j] < v[smallest]) smallest = j;
        swap(v[i], v[smallest]);
    }
}
void insertionSort(vector<int>& v) {
    int n = static_cast<int>(v.size());
    for (int i = 1; i < n; ++i) {
        int key = v[i], j = i - 1;
        while (j >= 0 && v[j] > key) { v[j + 1] = v[j]; --j; }
        v[j + 1] = key;
    }
}
// Pair sum requires ascending sorted input.
bool hasPair(const vector<int>& v, int target) {
    int l = 0, r = static_cast<int>(v.size()) - 1;
    while (l < r) {
        long long sum = static_cast<long long>(v[l]) + v[r];
        if (sum == target) return true;
        if (sum < target) ++l; else --r;
    }
    return false;
}
vector<long long> prefixSum(const vector<int>& v) {
    // Leading zero makes every inclusive range sum p[r+1] - p[l].
    vector<long long> p(v.size() + 1, 0);
    for (size_t i = 0; i < v.size(); ++i) p[i + 1] = p[i] + v[i];
    return p;
}
long long maximumWindow(const vector<int>& v, int k) {
    int n = static_cast<int>(v.size());
    assert(k > 0 && k <= n); // This example expects a valid window size.
    long long sum = 0;
    for (int i = 0; i < k; ++i) sum += v[i];
    long long best = sum;
    for (int i = k; i < n; ++i) {
        sum = sum - v[i - k] + v[i];
        if (sum > best) best = sum;
    }
    return best;
}
int main() {
    vector<int> v = {10, 20, 30};
    v.push_back(40); v.pop_back();
    assert(v.size() == 3);
    assert(palindrome("MADAM") && !palindrome("HELLO") && palindrome(""));
    assert(binarySearch(v, 20) == 1 && binarySearch(v, 99) == -1);
    assert(binarySearch({}, 99) == -1);
    vector<int> a = {5, 3, 8, 1, 3, -2}, b = a, c = a, expected = a;
    sort(expected.begin(), expected.end());
    bubbleSort(a); selectionSort(b); insertionSort(c);
    assert(a == expected && b == expected && c == expected);
    assert(hasPair({1, 3, 4, 6, 8, 10}, 13));
    assert(!hasPair({1, 3, 4}, 99));
    auto p = prefixSum({2, 4, 6, 8, 10});
    assert(p[4] - p[1] == 18);
    assert(p[5] - p[0] == 30);
    assert(maximumWindow({2, 1, 5, 1, 3, 2}, 3) == 9);
    assert(maximumWindow({-8, -2, -5}, 2) == -7);
    cout << "Searching, sorting and technique checks passed\n";
}
