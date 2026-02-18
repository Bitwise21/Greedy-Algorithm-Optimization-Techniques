#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

// Structure to represent an interval
// 'first'  -> start of the interval
// 'second' -> end of the interval
struct Pair {
    int first;
    int second;
};

// Comparator function to sort intervals by their end time (ascending)
// Required for the greedy algorithm to select the maximum number of non-overlapping intervals
bool compareBySecond(const Pair &a, const Pair &b) {
    return a.second < b.second;
}

int main() {
    int n;
    cin >> n;  // Number of intervals

    vector<Pair> pairs(n);  // Vector to store all intervals

    int counter = 1;  // At least one interval will always be selected

    // Input start and end times for each interval
    for(int i = 0; i < n; i++) {
        cin >> pairs[i].first >> pairs[i].second;
    }

    // Sort intervals by their end time
    // Greedy strategy: always pick the interval that ends earliest
    sort(pairs.begin(), pairs.end(), compareBySecond);

    // The first selected interval ends here
    int end = pairs[0].second;

    // Iterate through the remaining intervals
    for(int i = 1; i < n; i++) {

        // If the current interval starts after or at the end of the last selected interval,
        // it can be selected
        if(pairs[i].first >= end) {
            counter++;              // Increment the count of selected intervals
            end = pairs[i].second;  // Update the last ending time
        }
    }

    // Output the maximum number of non-overlapping intervals
    cout << "Maximum intervals that can be selected: "
         << counter << endl;

    return 0;
}
