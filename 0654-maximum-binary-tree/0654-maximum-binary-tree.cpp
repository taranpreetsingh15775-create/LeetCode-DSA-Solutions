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
    TreeNode* constructMaximumBinaryTree(vector<int>& nums) {
        return build(nums,0,nums.size()-1);
    }

    TreeNode* build(vector<int> &nums,int s,int e){
        if(s>e){
            return NULL;
        }

        int Maxindx=s;
        for(int i=s+1;i<=e;i++){
            if(nums[i]>nums[Maxindx]){
                Maxindx=i;
            }
        }

        TreeNode* root=new TreeNode(nums[Maxindx]);
        root->left=build(nums,s,Maxindx-1);
        root->right=build(nums,Maxindx+1,e);
        return root;
    }
};