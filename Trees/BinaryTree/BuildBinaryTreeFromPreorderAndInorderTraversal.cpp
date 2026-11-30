#include <vector>
#include <unordered_map>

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


class Solution_Recursive {
public:
    TreeNode* buildTree(vector<int>& preorder, vector<int>& inorder) {
        if (preorder.empty() || inorder.empty()) return nullptr;
        TreeNode* root = new TreeNode(preorder[0]);
        auto it = find(inorder.begin(), inorder.end(), preorder[0]);
        int mid = distance(inorder.begin(), it);
        vector<int> leftTreePreOrder = vector<int>(preorder.begin()+1, preorder.begin()+mid+1);
        vector<int> leftTreeInOrder = vector<int>(inorder.begin(), inorder.begin()+mid);
        root->left = buildTree(leftTreePreOrder, leftTreeInOrder);
        vector<int> rightTreePreOrder = vector<int>(preorder.begin()+mid+1, preorder.end());
        vector<int> rightTreeInOrder = vector<int>(inorder.begin()+mid+1, inorder.end());
        root->right = buildTree(rightTreePreOrder, rightTreeInOrder);

        return root;
    }
};

class Solution_dfs_map {
public:

    TreeNode* dfs(unordered_map<int,int>& inorder_idx, vector<int>& preorder, int& pre, int l, int r)
    {
        if (l > r) return nullptr; // base case
        int val = preorder[pre++];
        TreeNode* root = new TreeNode(val);
        int mid = inorder_idx[val];
        root->left = dfs(inorder_idx, preorder, pre, l, mid-1);
        root->right = dfs(inorder_idx, preorder, pre, mid+1, r);
        return root;
    }

    TreeNode* buildTree(vector<int>& preorder, vector<int>& inorder) {
        unordered_map<int,int> inorder_idx;

        for (size_t i = 0; i < inorder.size(); ++i)
        {
            inorder_idx[inorder[i]] = i;
        }

        int pre = 0;
        return dfs(inorder_idx, preorder, pre, 0, inorder.size()-1);
    }
};