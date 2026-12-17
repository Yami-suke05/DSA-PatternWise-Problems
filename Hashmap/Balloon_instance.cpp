#include <iostream>
#include <string>
#include <unordered_map>
#include <algorithm>

using namespace std;

class Solution {
public:
    int maxNumberOfBalloons(string text) {
        unordered_map<char, int> freq;

        // Pass 1: Count every character in text
        for (char c : text) {
            freq[c]++;
        }

        // Pass 2: Find the bottleneck across b, a, l(x2), o(x2), n
        return min({
            freq['b'],
            freq['a'],
            freq['l'] / 2,
            freq['o'] / 2,
            freq['n']
        });
    }
};

int main() {
    Solution sol;

    cout << sol.maxNumberOfBalloons("nlaebolko") << endl;         // Expected: 1
    cout << sol.maxNumberOfBalloons("loonbalxballpoon") << endl;  // Expected: 2
    cout << sol.maxNumberOfBalloons("leetcode") << endl;          // Expected: 0

    return 0;
}