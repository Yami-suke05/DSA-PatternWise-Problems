#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

class Solution {
public:
    int eraseOverlapIntervals(vector<vector<int>>& intervals) {
        if (intervals.empty()) return 0;

        // Sort by end time ascending
        sort(intervals.begin(), intervals.end(), [](const vector<int>& a, const vector<int>& b) {
            return a[1] < b[1];
        });

        int removals = 0;
        int prevEnd = intervals[0][1];

        for (int i = 1; i < intervals.size(); i++) {
            // Overlap occurs only when current start is strictly less than previous end
            if (intervals[i][0] < prevEnd) {
                removals++;
            } else {
                // No overlap: keep this interval and update the boundary
                prevEnd = intervals[i][1];
            }
        }

        return removals;
    }
};

int main() {
    Solution sol;

    vector<vector<int>> intervals = {{1, 2}, {2, 3}, {3, 4}, {1, 3}};

    cout << "Input Intervals: ";
    for (const auto& interval : intervals) {
        cout << "[" << interval[0] << "," << interval[1] << "] ";
    }
    cout << endl;

    int ans = sol.eraseOverlapIntervals(intervals);
    cout << "Minimum Removals: " << ans << endl;

    return 0;
}