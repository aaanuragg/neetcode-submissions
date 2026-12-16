class Solution {
public:
    int helper(TreeNode* root, int& maxdia){
        if(root == NULL) return 0;

        int lf = helper(root->left,maxdia);
        int rh = helper(root->right,maxdia);

        maxdia = max(lf+rh,maxdia);
        return 1+max(lf,rh);
    }
    int diameterOfBinaryTree(TreeNode* root) {
        int  maxdia = 0;
        helper(root, maxdia);
        return maxdia;
    }
};
