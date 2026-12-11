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
    int countNodes(TreeNode* root) {
        int left_height = 0;

        TreeNode* temp = root;
        while(temp != nullptr){
            left_height++;
            temp = temp->left;
        }

        int right_height = 0;

        temp = root;
        while(temp != nullptr){
            right_height++;
            temp = temp->right;
        }

        if(left_height == right_height){
            return (1 << left_height) - 1; // Complete Tree :- 2^n - 1
        }

        return 1 + countNodes(root->left) + countNodes(root->right);
    }
};