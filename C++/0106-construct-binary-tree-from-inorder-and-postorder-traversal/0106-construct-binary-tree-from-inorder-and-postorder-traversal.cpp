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
private:
    TreeNode* build(vector<int>& postorder,int pStart,int pEnd,vector<int>& inorder,int iStart,int iEnd,unordered_map<int,int>& m){
        if(pStart>pEnd || iStart>iEnd) return nullptr;

        TreeNode* root=new TreeNode(postorder[pEnd]);
        int iRoot=m[root->val];
        int numLeft=iRoot-iStart;

        root->left=build(postorder,pStart,pStart+numLeft-1,inorder,iStart,iRoot-1,m);

        root->right=build(postorder,pStart+numLeft,pEnd-1,inorder,iRoot+1,iEnd,m);

        return root;
    }
public:
    TreeNode* buildTree(vector<int>& inorder, vector<int>& postorder) {
        unordered_map<int,int> m;

        for(int i=0;i<inorder.size();i++)
            m[inorder[i]]=i;

        TreeNode* root= build(postorder,0,postorder.size()-1,inorder,0, inorder.size()-1,m);

        return root;
    }
};