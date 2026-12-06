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
    bool isCousins(TreeNode* root, int x, int y) {

        if (root == NULL) {
            return false;
        }

        queue<pair<TreeNode*, TreeNode*>> q;
        q.push({root, NULL});

        while (!q.empty()) {

            int size = q.size();

            vector<pair<TreeNode*, TreeNode*>> level;
            TreeNode * x_par=NULL;
            TreeNode * y_par=NULL;

            for (int i = 0; i < size; i++) {

                TreeNode* node = q.front().first;
                TreeNode* parent = q.front().second;
                q.pop();

                level.push_back({node, parent});

                if (node->left != NULL) {
                    q.push({node->left, node});
                }
                if (node->right != NULL) {
                    q.push({node->right, node});
                }
            }

            for (int i = 0; i < size; i++) {
                TreeNode * node=level[i].first;
                if(node->val==x ){
                    x_par=level[i].second;
                }else if(node->val==y){
                    y_par=level[i].second;
                }
            }if(x_par!=NULL || y_par!=NULL){
                if(x_par==y_par){
                    return false;
                }else if(x_par==NULL || y_par==NULL){
                    return false;
                }else{
                    return true;
                }
            }
        }
    return false;
    }
};
