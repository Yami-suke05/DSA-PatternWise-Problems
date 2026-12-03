#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

class Solution {
public:
    int removeCoveredIntervals(vector<vector<int>>& intervals) {
        // Sort by start ascending; if starts are equal, sort by end descending
        sort(intervals.begin(), intervals.end(), [](const vector<int>& a, const vector<int>& b) {
            if (a[0] == b[0]) {
                return a[1] > b[1];
            }
            return a[0] < b[0];
        });

        int remaining = 0;
        int maxEnd = 0;

        for (const auto& interval : intervals) {
            // If current end exceeds maxEnd, it cannot be covered by any prior interval
            if (interval[1] > maxEnd) {
                remaining++;
                maxEnd = interval[1];
            }
            // Otherwise (interval[1] <= maxEnd), it is covered because its start >= prior start
        }

        return remaining;
    }
};

int main() {
    Solution sol;

    vector<vector<int>> intervals = {{1, 4}, {3, 6}, {2, 8}};

    cout << "Input Intervals: ";
    for (const auto& interval : intervals) {
        cout << "[" << interval[0] << "," << interval[1] << "] ";
    }
    cout << endl;

    int ans = sol.removeCoveredIntervals(intervals);
    cout << "Remaining Intervals: " << ans << endl;

    return 0;
}