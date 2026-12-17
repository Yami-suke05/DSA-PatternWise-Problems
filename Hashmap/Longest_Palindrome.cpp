#include <iostream>
#include <string>
#include <unordered_map>

using namespace std;

class Solution {
public:
    int longestPalindrome(string s) {
        unordered_map<char, int> freq;

        // Pass 1: Count every character's frequency
        for (char c : s) {
            freq[c]++;
        }

        int length = 0;
        bool hasOdd = false;

        // Pass 2: Use i.first (char) and i.second (frequency)
        for (auto i : freq) {
            char c = i.first;
            int count = i.second;

            if (count % 2 == 0) {
                length += count;
            } else {
                length += count - 1;
                hasOdd = true;
            }
        }

        // We can place at most ONE leftover character in the exact center
        if (hasOdd) {
            length += 1;
        }

        return length;
    }
};

int main() {
    Solution sol;

    cout << sol.longestPalindrome("abccccdd") << endl; // Expected: 7
    cout << sol.longestPalindrome("a") << endl;        // Expected: 1
    cout << sol.longestPalindrome("aaabbb") << endl;   // Expected: 5 (e.g. "ababa")

    return 0;
}