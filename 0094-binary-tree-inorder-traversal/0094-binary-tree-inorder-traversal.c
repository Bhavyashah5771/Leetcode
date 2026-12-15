/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     struct TreeNode *left;
 *     struct TreeNode *right;
 * };
 */
/**
 * Note: The returned array must be malloced, assume caller calls free().
 */
 #include<stdlib.h>
void help(int *i,int *arr,struct TreeNode* root){
    if(root==NULL){
        return;
    }
    help(i,arr,root->left);
    arr[(*i)++]=root->val;
    help(i,arr,root->right);
}
int* inorderTraversal(struct TreeNode* root, int* returnSize) {
    int *arr=malloc(sizeof(int)*100);
    int i=0;
    help(&i,arr,root);
    *returnSize=i;
    return arr;
}

