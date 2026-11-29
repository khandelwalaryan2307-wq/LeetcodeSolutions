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
    void solve(TreeNode*root,int value,int &cnt){
        if(root==NULL)
          return;
        if(root->val>=value)
          cnt++;
        value=max(value,root->val);
        solve(root->left,value,cnt);
        solve(root->right,value,cnt);
    }
    int goodNodes(TreeNode* root) {
        int cnt=0;
        int value=root->val;
        solve(root,value,cnt);
        return cnt;
    }
};