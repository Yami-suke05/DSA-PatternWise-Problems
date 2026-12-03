#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

class Solution {
public:
    int findMinArrowShots(vector<vector<int>>& points) {
        if (points.empty()) return 0;

        // Sort by xend ascending (same greedy choice as LC 435)
        sort(points.begin(), points.end(), [](const vector<int>& a, const vector<int>& b) {
            return a[1] < b[1];
        });

        int arrows = 1;
        int arrowPos = points[0][1]; // Shoot at the right edge of the earliest-ending balloon

        for (int i = 1; i < points.size(); i++) {
            // If the next balloon starts AFTER the current arrow position, we need a new arrow
            if (points[i][0] > arrowPos) {
                arrows++;
                arrowPos = points[i][1];
            }
            // Otherwise, points[i][0] <= arrowPos <= points[i][1], so the existing arrow bursts it too!
        }

        return arrows;
    }
};

int main() {
    Solution sol;

    vector<vector<int>> points = {{10, 16}, {2, 8}, {1, 6}, {7, 12}};

    cout << "Balloons: ";
    for (const auto& p : points) {
        cout << "[" << p[0] << "," << p[1] << "] ";
    }
    cout << endl;

    int ans = sol.findMinArrowShots(points);
    cout << "Minimum Arrows Needed: " << ans << endl;

    return 0;
}