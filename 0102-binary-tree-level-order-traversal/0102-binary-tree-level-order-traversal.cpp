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

    vector< vector<int>> result;
    void solve(TreeNode* root){
        if(root == NULL) return;

        queue<TreeNode*>q;
        q.push(root);
        int depth;
        while(!q.empty()){
            int n = q.size();
            vector<int> arr;
            while(n--){
                TreeNode* temp = q.front();

                arr.push_back(temp->val);
                q.pop();
                
                if(temp->left != NULL){
                    q.push(temp->left);
                }
                if(temp->right != NULL){
                    q.push(temp->right);
                }
            }
            result.push_back(arr);


        }
    }
    vector<vector<int>> levelOrder(TreeNode* root) {

        solve(root);

        return result;
    }
};