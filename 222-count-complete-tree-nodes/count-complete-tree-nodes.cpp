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
        int leftHeight(TreeNode* root){
            int h=0;
            if(root==NULL){
                return 0;
            }
            h+=leftHeight(root->left);
            return h+1;


        }
          int RightHeight(TreeNode* root){
            int h=0;
            if(root==NULL){
                return 0;
            }
            h+=RightHeight(root->right);
            return h+1;


        }
    int countNodes(TreeNode* root) {
        int lh=leftHeight(root);
        int rh=RightHeight(root);
        if(lh==rh){
            return pow(2,lh)-1;
        }
        int count=0;
    
        if(root==NULL){
            return 0;
        }
        count+=countNodes(root->left);
        count+=countNodes(root->right);
        
        return count+1;
        
    }
};