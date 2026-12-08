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
    int goodNodes(TreeNode* root) {

        if(root==NULL){
            return 0;
        }
        vector<int> ans;
        int c_max=root->val;
        bfs(root->left,c_max,ans);
        c_max=root->val;
        bfs(root->right,c_max,ans);
        return ans.size()+1;
    }
    void bfs(TreeNode* root,int c_max,vector<int> &ans){
        if(root==NULL){
            return;
        }
        if(root->val>=c_max){
            c_max=root->val;
            ans.push_back(root->val);
        }
        bfs(root->left,c_max,ans);
        bfs(root->right,c_max,ans);
    }
};