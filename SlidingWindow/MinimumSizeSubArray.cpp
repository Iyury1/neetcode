#include <vector>

using namespace std;

class Solution {
public:
    int minSubArrayLen(int target, vector<int>& nums) {
        const int n = nums.size();
        int length = n + 1;
        int total = 0, L = 0;
        for (int R = 0; R < n; ++R)
        {
            total += nums[R];
            while (total >= target)
            {
                length = min(length, R-L+1);
                total -= nums[L++];
            }
        }
        return (length > n) ? 0 : length;
    }
};