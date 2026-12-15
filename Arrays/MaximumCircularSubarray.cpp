#include <vector>

using namespace std;

class Solution {
public:
    int maxSubarraySumCircular(vector<int>& nums) {
        int minSum = nums[0], maxSum = nums[0];
        int currMin = 0, currMax = 0;
        int total = 0;
        for (const int num : nums)
        {
            currMin = min(currMin + num, num);
            currMax = max(currMax + num, num);
            total += num;
            minSum = min(minSum, currMin);
            maxSum = max(maxSum, currMax);
        }
        if (maxSum < 0)
        {
            return maxSum;
        }
        return max(total-minSum, maxSum);
    }
};