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
    bool dfs(TreeNode* p, TreeNode* q) {
        // null check
        if (!p && q) return false;
        if (p && !q) return false;
        if (!p && !q) return true;


        if (p->val == q->val) {
            bool br1 = dfs(p->left, q->left);
            bool br2 = dfs(p->right, q->right);
            return br1 && br2;
        } else {
            return false;
        }
    }
    
    
    bool isSameTree(TreeNode* p, TreeNode* q) {
        if (!p && q) return false;
        if (p && !q) return false;
        if (!p && !q) return true;

        return dfs(p, q);
        
    }
};
