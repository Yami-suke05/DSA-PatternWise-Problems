#include <iostream>
#include <string>
#include <unordered_map>

using namespace std;

class Solution {
public:
    bool canConstruct(string ransomNote, string magazine) {
        int n = ransomNote.size();
        int m = magazine.size();
        unordered_map<char, int> freq;

        for (char c : magazine) {
            freq[c]++;
        }

        for (int i = 0; i < n; i++) {
            if (freq[ransomNote[i]] == 0) {
                return false;
            }
            freq[ransomNote[i]]--;
        }
        return true;
    }
};

int main() {
    Solution sol;

    cout << boolalpha;
    cout << sol.canConstruct("a", "b") << endl;    // Expected: false
    cout << sol.canConstruct("aa", "ab") << endl;  // Expected: false
    cout << sol.canConstruct("aa", "aab") << endl; // Expected: true

    return 0;
}

// Alternative Approach: Two Hash Maps (have vs. need)
/*
class SolutionTwoMaps {
public:
    bool fun(unordered_map<char, int>& have, unordered_map<char, int>& need) {
        // Loop through every pair (key, value) in 'need'
        for (auto i : need) {
            char c = i.first;      // The character (key)
            int fneed = i.second;  // Frequency needed (value)
            int fhave = have[c];   // Frequency available in magazine (defaults to 0 if missing)

            if (fhave < fneed) {
                return false;
            }
        }
        return true;
    }

    bool canConstruct(string ransomNote, string magazine) {
        unordered_map<char, int> have;
        unordered_map<char, int> need;

        for (char c : magazine) {
            have[c]++;
        }

        for (char c : ransomNote) {
            need[c]++;
        }

        return fun(have, need);
    }
};
*/