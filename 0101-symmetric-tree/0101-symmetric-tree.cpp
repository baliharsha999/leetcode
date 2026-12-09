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
void leftPreorder(TreeNode* root, vector<int>& res) {
    if (root == NULL) {
        res.push_back(-101);
        return;
    }
    res.push_back(root->val);
    leftPreorder(root->left, res);
    leftPreorder(root->right, res);
}

void rightReversePreorder(TreeNode* root, vector<int>& res) {
    if (root == NULL) {
        res.push_back(-101);
        return;
    }
    res.push_back(root->val);
    rightReversePreorder(root->right, res);
    rightReversePreorder(root->left, res);
}
    bool isSymmetric(TreeNode* root) {
        vector<int> lefty;
        vector<int> righty;
        leftPreorder(root->left , lefty);
        rightReversePreorder(root->right , righty);
        int n = lefty.size();
        int m = righty.size();
        if(n != m ) return false;
        for (int i = 0; i< n && i < m ; i++)
        {
            if(lefty[i] != righty[i]) return false;
        }
        return true;
    }
};