#include <vector>

using namespace std;

class Solution {
public:
    int numOfSubarrays(vector<int>& arr, int k, int threshold) {
        int L = 0;
        int moving_sum = 0;
        int ret = 0;

        for (size_t R = 0; R < arr.size(); ++R)
        {
            if (R - L >= k)
            {
                moving_sum -= arr[L];
                ++L;
            }
            moving_sum += arr[R];
            if (R-L+1 == k && moving_sum / k >= threshold)
            {
                ++ret;
            }
        }
        return ret;
    }
};