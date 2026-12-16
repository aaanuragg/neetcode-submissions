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
    int diameter(TreeNode* root, int& maxDiameter){

        if(root == NULL) return 0;

        int left_diameter = diameter(root->left,maxDiameter);
        int right_diameter = diameter(root->right,maxDiameter);

        maxDiameter = max(left_diameter + right_diameter,maxDiameter);

        return 1 + max(left_diameter,right_diameter);
    }
    int diameterOfBinaryTree(TreeNode* root) {
        int maxDiameter  = 0;

        diameter(root,maxDiameter);
        
        return maxDiameter;
    }
};
