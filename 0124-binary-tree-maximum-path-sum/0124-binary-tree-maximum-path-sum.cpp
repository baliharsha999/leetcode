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
    int maxpathnext(TreeNode* root , int& maxi)
    {
        if(root == NULL)
        {
            return 0;
        }

        int leftmaxsum = max(0,maxpathnext(root->left,maxi));
        int rightmaxsum = max(0,maxpathnext(root -> right , maxi));
        maxi = max(maxi , leftmaxsum + rightmaxsum + root->val);
        return (root -> val) + max(leftmaxsum , rightmaxsum);
    }

    int maxPathSum(TreeNode* root) {
        int maxi = INT_MIN;
        maxpathnext(root , maxi);
        return maxi;
    }
};