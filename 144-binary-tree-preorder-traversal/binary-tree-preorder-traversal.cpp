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
private: 
    void dfs(TreeNode* node, vector<int>& pre){
        if(node == nullptr) return;
        pre.push_back(node->val);
        dfs(node->left, pre);
        dfs(node->right, pre);
    }
public:
    vector<int> preorderTraversal(TreeNode* root) {
        vector<int> pre;
        if(root == nullptr) return pre;

        dfs(root , pre);
        return pre;
    }
};