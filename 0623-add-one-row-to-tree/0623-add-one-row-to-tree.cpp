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
    TreeNode* addOneRow(TreeNode* root, int val, int depth) {
        if(root == NULL) {
            return root;
        }
        bool ptr=false;

                if(depth==1){
                    TreeNode* nnode=new TreeNode(val);
                    nnode->left=root;

                    return nnode;
                }
        queue<TreeNode*> q;
        q.push(root);
        int dep=1;

        while(!q.empty()) {

            int size = q.size();

            for(int i = 0; i < size; i++) {

                TreeNode* node = q.front();
                q.pop();
                if (dep==depth-1){
                    TreeNode* nnode1=node->left;
                    TreeNode* nnode2=node->right;
                    node->left=new TreeNode(val);
                    node->right=new TreeNode(val);

                    node->left->left=nnode1;
                    node->right->right=nnode2;

                    if(ptr==false){
                        ptr=true;
                    }
                }else{

                    if(node->left!=NULL){
                        q.push(node->left);
                    }
                    if(node->right!=NULL){
                        q.push(node->right);
                    }
                }
            }
            if(ptr)
            return root;
            dep++;

        }return root;

    }
};