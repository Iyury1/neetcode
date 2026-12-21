#include <string>
#include <vector>
#include <unordered_set>

using namespace std;

class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        unordered_set<char> seen;
        int currLen = 0;
        int maxLen = 0;
        for (int R = 0; R < s.length(); ++R)
        {
            while (!seen.insert(s[R]).second) {
                seen.erase(s[R-currLen]);
                currLen -= 1;
            }
            currLen++;
            maxLen = max(maxLen, currLen);
        }
        return maxLen;
    }
};
