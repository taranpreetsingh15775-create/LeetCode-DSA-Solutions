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
    bool isEvenOddTree(TreeNode* root) {
    
        queue<TreeNode*> q;
        q.push(root);
        int lv=0;

        while(!q.empty()) {

            int size = q.size();

            vector<int> level;

            for(int i = 0; i < size; i++) {

                TreeNode* node = q.front();
                q.pop();

                level.push_back(node->val);

                if(node->left!=NULL){
                    q.push(node->left);
                }
                if(node->right!=NULL){
                    q.push(node->right);
                }
            }
            if(lv==0){
                if(!(level[0]%2!=0)){
                    return false;
                }else{
                    lv++;
                     continue;
                }
           }
            if(lv%2==0){
                if(!(level[0]%2!=0)){
                    return false;
                }
                for(int i=1;i<size;i++){
                    if(!(level[i]%2!=0)){
                        return false;
                    }
                    if(!(level[i-1]<level[i])){
                        return false;
                    }                  
                }
            }else{
                if(level[0]%2!=0){
                    return false;
                }
                for(int i=1;i<size;i++){
                    if(level[i]%2!=0){
                        return false;
                    }
                    if(!(level[i-1]>level[i])){
                        return false;
                    }
                }
            }lv++;
        }return true;


    }
};