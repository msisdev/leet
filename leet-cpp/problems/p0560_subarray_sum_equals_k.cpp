#include "problems/p0560_subarray_sum_equals_k.hpp"

#include <unordered_map>
#include <vector>

using namespace std;

/*
k	4

i	0	1	2	3	4	5	6
n	0	-1	2	3	-2	1	1
s	0	-1	1	4	2	3	4

 */

class Solution {
public:
    int subarraySum(vector<int>& nums, int k) {
        const int n = nums.size();
        unordered_map<int, int> mem;    // <sum, count>
        mem[0] = 1;                     // 
        
        int sum_i = 0;
        int ans = 0;
        for (int v : nums) {
            sum_i += v;

            const int sum_j = sum_i - k;
            if (mem.find(sum_j) != mem.end()) {
                ans += mem[sum_j];
            }

            mem[sum_i] += 1;
        }

        return ans;
    }
};

void run_p0560_demo() {
    // TODO: Add local demo cases if needed.
}
