#include <vector>
#include <unordered_set>

using namespace std;

class Solution {
public:
    bool containsNearbyDuplicate(vector<int>& nums, int k) {
        int L = 0;
        unordered_set<int> seen;

        for (size_t R = 0; R < nums.size(); ++R)
        {
            if (R - L > k)
            {
                seen.erase(nums[L]);
                L++;
            }
            if (seen.find(nums[R]) != seen.end()) return true;
            seen.insert(nums[R]);
        }
        return false;
    }
};