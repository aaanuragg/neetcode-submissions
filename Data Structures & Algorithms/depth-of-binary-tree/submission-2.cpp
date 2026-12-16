class Solution {
public:
    int depth(TreeNode* root){

        if(root == NULL) return 0;

        int lh =  depth(root->left);
        int rh = depth(root->right);

        return 1 + max(lh,rh);
    }

    int maxDepth(TreeNode* root) {
       return depth(root);

    }
};
