/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */


class Solution {
public:
    vector<int> rightSideView(TreeNode* root) {
        vector<int> ret;
        queue<TreeNode*> q;
        if (root) {
            q.push(root);
        }
        while (!q.empty()) {
            size_t levelSize = q.size();
            int rightVal = 0;
            for (size_t i = 0; i < levelSize; ++i)
            {
                TreeNode* curr = q.front(); q.pop();
                if (i == levelSize-1)
                {
                    rightVal = curr->val;
                }
                if (curr->left) {
                    q.push(curr->left);
                }
                if (curr->right)
                {
                    q.push(curr->right);
                }      
            }
            ret.push_back(rightVal);

        }
        return ret;
    }
};


class Solution_LargestInLevel {
public:
    vector<int> rightSideView(TreeNode* root) {
        vector<int> ret;
        queue<TreeNode*> q;
        if (root) {
            q.push(root);
        }
        while (!q.empty()) {
            size_t levelSize = q.size();
            int maxLevel = INT_MIN;
            for (size_t i = 0; i < levelSize; ++i)
            {
                TreeNode* curr = q.front(); q.pop();
                maxLevel = max(maxLevel, curr->val);
                if (curr->left) {
                    q.push(curr->left);
                }
                if (curr->right)
                {
                    q.push(curr->right);
                }      
            }
            ret.push_back(maxLevel);

        }
        return ret;
    }
};



/*

DFS alternative

void dfs(TreeNode* node, int depth, vector<int>& ret) {
    if (!node) return;
    if (depth == ret.size()) ret.push_back(node->val);  // first visit at this depth
    dfs(node->right, depth + 1, ret);
    dfs(node->left,  depth + 1, ret);
}

*/