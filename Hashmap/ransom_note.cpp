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