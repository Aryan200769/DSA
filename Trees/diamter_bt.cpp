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


int Height(Node* node , int& diameter){
    if (!node) return 0 ;
    else { 
        int lh = Height(node -> left , diameter);
        int rh = Height(node -> right , diameter);
        
        diameter = max(diameter , lh + rh) ; 
        return 1 + max(lh , rh);
    }
}

int Diameter(Node* root){
    int diameter = 0 ; 

    Height(root , diameter);
    
    return diameter ;
}

int main(){
    Node* root = new Node(1);
    root->left = new Node(2);
    root->right = new Node(3);
    root->right->right = new Node(3);
    root->right->right->right = new Node(3);
    root->right->right->right->right = new Node(3);
    root->right->left = new Node(4);
    root->right->left->left = new Node(5);
    root->right->left->left->right = new Node(10);

    cout<<Diameter(root)<<endl;

    return 0;
}