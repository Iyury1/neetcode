#include <vector>

using namespace std;

class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        int maxSum = nums[0];
        int curr = 0;

        for (const int& num : nums)
        {
            curr = max(curr,0) + num;
            maxSum = max(curr, maxSum);
        }
        return maxSum;
    }
};
