#include "problems/p0003_longest_substring_without_repeating_characters.hpp"

#include <vector>
#include <string>
#include <unordered_set>

using namespace std;

class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int n = s.length();

        unordered_set<char> set;
        int left = 0;
        int ans = 0;
        for (int right = 0; right < n; right += 1) {
            while (set.find(s[right]) != set.end()) {
                set.erase(s[left]);
                left += 1;
            }
            set.insert(s[right]);
            ans = max(ans, right - left + 1);
        }

        return ans;
    }
};

void run_p0003_demo() {
    // TODO: Add local demo cases if needed.
}
