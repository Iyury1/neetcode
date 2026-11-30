#include <vector>
#include <queue>
using namespace std;
// Definition for a binary tree node.
struct TreeNode {
    int val;
    TreeNode *left;
    TreeNode *right;
    TreeNode() : val(0), left(nullptr), right(nullptr) {}
    TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
    TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
};


class Solution {
public:
    vector<vector<int>> levelOrder(TreeNode* root) {
        queue<TreeNode*> q;
        vector<vector<int>> ret;
        if (!root) return ret;
        q.push(root);
        while (!q.empty()) {
            vector<int> level;
            size_t levelSize = q.size();
            for (size_t i = 0; i < levelSize; ++i)
            {
                TreeNode* curr = q.front(); q.pop();
                level.push_back(curr->val);
                if (curr->left)
                {
                    q.push(curr->left);
                }
                if (curr->right)
                {
                    q.push(curr->right);
                }
            }
            ret.push_back(level);
            level.clear();
        }
        return ret;
    }
};
