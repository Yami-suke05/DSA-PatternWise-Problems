#include <iostream>
#include <string>
#include <unordered_map>

using namespace std;

class Solution {
public:
    int firstUniqChar(string s) {
        int n = s.size();
        unordered_map<char, int> freq;

        for (char c : s) {
            freq[c]++;
        }

        for (int i = 0; i < n; i++) {
            if (freq[s[i]] == 1) {
                return i;
            }
        }
        return -1;
    }
};

int main() {
    Solution sol;

    string s1 = "leetcode";
    string s2 = "loveleetcode";
    string s3 = "aabb";

    cout << s1 << " -> " << sol.firstUniqChar(s1) << endl; // Expected: 0
    cout << s2 << " -> " << sol.firstUniqChar(s2) << endl; // Expected: 2
    cout << s3 << " -> " << sol.firstUniqChar(s3) << endl; // Expected: -1

    return 0;
}