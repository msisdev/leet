#include "problems/p0525_contiguous_array.hpp"

#include <vector>
#include <unordered_map>
#include <string>

using namespace std;

class Solution {
public:
    int findMaxLength(vector<int>& nums) {
        unordered_map<int, int> map;    // <sum, len>
        map[0] = 0;
        
        int sum = 0;
        int ans = 0;
        for (int i = 0; i < nums.size(); i += 1) {
            int v = nums[i];
            if (v == 0) {
                sum -= 1;
            }
            else {
                sum += 1;
            }

            // find countersum
            if (map.find(sum) != map.end()) {
                ans = max(ans, i + 1 - map[sum]);
            }

            // update len
            if (map.find(sum) == map.end()) {
                map[sum] = i + 1;
            }
        }

        return ans;
    }
};

void run_p0525_demo() {
    // TODO: Add local demo cases if needed.
}
