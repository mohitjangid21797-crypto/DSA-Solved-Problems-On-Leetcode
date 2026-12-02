class Solution {
public:
    vector<vector<int>> levelOrder(TreeNode* root) {
        vector<vector<int>>ans;
        if(root==NULL)
        return ans;
        queue<TreeNode*>q;
        q.push(root);
        while(!q.empty())
        {
            int n = q.size();
            vector<int>temp;
            while(n--)
            {
                TreeNode *temp2 = q.front();
                q.pop();
                temp.push_back(temp2->val);
                if(temp2->left)
                q.push(temp2->left);
                if(temp2->right)
                q.push(temp2->right);
            }
            ans.push_back(temp);
        }
        return ans;
    }
};