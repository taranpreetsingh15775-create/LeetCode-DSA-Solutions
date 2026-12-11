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
    TreeNode* insertIntoMaxTree(TreeNode* root, int val) {
        if(root==NULL){
            TreeNode* nig= new TreeNode(val);
            return nig;
        }

        if(root->val<val){
            TreeNode* newn=new TreeNode(val);
            newn->left=root;
            return newn;
        }
        
        if(val>root->val){
            root->left=insertIntoMaxTree(root->left,val);
        }else{
            root->right=insertIntoMaxTree(root->right,val);
        }
        return root;
    }
};