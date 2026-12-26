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
    int findLvl(TreeNode* root){
        if(root == NULL) return 0;
        int left = findLvl(root->left);
        int right = findLvl(root->right);
        return 1 + max(left,right);
    }
    int sum = 0;
    void findLvlSum(TreeNode* root, const int lvl, int currLvl){
        if(root == NULL) return;
        if(currLvl == lvl) sum+= root->val;
        findLvlSum(root->left,lvl,currLvl+1);
        findLvlSum(root->right,lvl,currLvl+1);
        return;
    }
    int deepestLeavesSum(TreeNode* root) {
        int lvl = findLvl(root);
        findLvlSum(root,lvl,1);
        return sum;
    }
};