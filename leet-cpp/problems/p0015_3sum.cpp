#include "problems/p0015_3sum.hpp"

#include <vector>
#include <string>
#include <unordered_map>
#include <unordered_set>
#include <algorithm>

using namespace std;

class Solution {
public:

    vector<vector<int>> threeSum(vector<int>& nums) {
        const int n = nums.size();
        sort(nums.begin(), nums.end());

        vector<vector<int>> ans;
        for (int i = 0; i < n-2; i += 1) {
            if (i > 0 && nums[i] == nums[i-1]) {
                continue;
            }
            
            int j = i+1;
            int k = n-1;

            while (j < k) {
                int sum = nums[i]+nums[j]+nums[k];

                if (sum < 0) {
                    j += 1;
                    while (j < k && nums[j-1] == nums[j]) {
                        j += 1;
                    }
                }
                else if (sum > 0) {
                    k -= 1;
                    while (j < k && nums[k] == nums[k+1]) {
                        k -= 1;
                    }
                }

                if (sum == 0) {
                    ans.push_back({nums[i], nums[j], nums[k]});
                    j += 1;
                    while (j < k && nums[j-1] == nums[j]) {
                        j += 1;
                    }
                }
            }
        }

        return ans;
    }
};

void run_p0015_demo() {
    // TODO: Add local demo cases if needed.
}
