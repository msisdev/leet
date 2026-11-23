#include "problems/p0904_fruit_into_baskets.hpp"

#include <vector>
#include <string>
#include <unordered_map>

using namespace std;

class Solution {
public:
    int totalFruit(vector<int>& fruits) {
        int n = fruits.size();
        if (n <= 1) {
            return n;
        }

        unordered_map<int, int> cnt;
        int left = 0;
        int ans = 0;
        for (int right = 0; right < n; right += 1) {
            cnt[fruits[right]] += 1;
            while (cnt.size() > 2) {
                cnt[fruits[left]] -= 1;
                if (cnt[fruits[left]] == 0) {
                    cnt.erase(fruits[left]);
                }
                left += 1;
            }

            ans = max(ans, right - left + 1);
        }

        return ans;
    }
};


void run_p0904_demo() {
    // TODO: Add local demo cases if needed.
}
