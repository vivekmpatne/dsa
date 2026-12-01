/* Structure of binary tree node
class Node {
  public:
    int data;
    Node* left;
    Node* right;
    Node(int val) {
        data = val;
        left = right = nullptr;
    }
};*/

class Solution {
  public:
    int maxSum = INT_MIN;
    
    int dfs(Node* root){
        if( root == NULL) return 0;
        int leftSum = dfs(root->left);
        int rightSum = dfs(root->right);
        
        int sum = root->data + leftSum + rightSum;
        maxSum = max(maxSum, sum);
        
        return sum;
    }
    
    int maxSubtreeSum(Node* root) {
        // code here
        maxSum = INT_MIN;
        
        dfs(root);
        
        return maxSum;
    }
};
