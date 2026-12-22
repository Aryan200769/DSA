#include <bits/stdc++.h>
using namespace std;

struct Node{
    int data ; 
    Node* left; 
    Node* right; 

    Node (int val){
        data = val;
        left = right = NULL;
    }
};

int maxDepth(Node* root){
    if (root == NULL){
        return 0 ;
    }
    // } else if (root-> left == NULL && root -> right == NULL){
    //     return 1 ;
    // }
    else {
        int height = max(1 + maxDepth(root-> left) , 1 + maxDepth(root -> right));
        return height; 
    }
}

int main(){
    Node* root = new Node(1);
    root->left = new Node(2);
    root->left->right = new Node(7);
    root->left->right->left = new Node(8);
    root->left->right->right = new Node(9);
    root->right = new Node(3);
    root->right->left = new Node(4);
    root->right->left->left = new Node(5);
    root->right->left->left->right = new Node(10);
      root->right->right = new Node(6);

    int height = maxDepth(root);
     

    cout<<"height = "<<height<<endl;

    return 0;
}