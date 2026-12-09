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
    TreeNode* sortedArrayToBST(vector<int>& nums) {
        int l=0;
        int r=nums.size()-1;
        int mid=l+r/2;
        TreeNode* root=NULL;
        traverseByMid(nums,l,r,root);
        return root;
    }
    TreeNode* insertIntoBST(TreeNode* root, int val) {
        if (root == NULL) {
            return new TreeNode(val);
        }
        
        if (val < root->val) {
            root->left = insertIntoBST(root->left, val);
        } else {
            root->right = insertIntoBST(root->right, val);
        }
        
        return root;
    }

    void traverseByMid(const vector<int>& nums, int left, int right,TreeNode* &root) {

    if (left > right) {
        return;
    }

    int mid = left + (right - left) / 2;
    if(root!=NULL){
        insertIntoBST(root,nums[mid]);
    }
    if(root==NULL){
        root=insertIntoBST(root,nums[mid]);
    }
    traverseByMid(nums, left, mid - 1,root);
    traverseByMid(nums, mid + 1, right,root);
}

};