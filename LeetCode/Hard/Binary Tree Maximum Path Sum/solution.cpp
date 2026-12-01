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
    int ans = INT_MIN;

    int DFS(TreeNode* root){
        if(root == NULL) return 0;

        int left = DFS(root->left);
        int right = DFS(root->right);

        left = max(0, left);
        right = max(0, right);

        int sum = root->val + left + right;
        ans = max(ans, sum);
        return root->val + max(left, right);
    }

    int maxPathSum(TreeNode* root) {
        ans = INT_MIN;
        DFS(root);
        return ans;
    }
};