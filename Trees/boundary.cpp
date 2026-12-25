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

bool isLeaf(Node* node){
    return ((!node -> left) && (!node -> right)) ; 
}

void leftb(Node* node , vector<int>& vec){

}

void rightb(Node* node , vector<int>& vec){

}

void addleaf(Node* node , vector<int>& vec){

}

vector<int> printb(Node* node){
    vector<int> ans ;
    if (node == NULL) cout<<"Empty"<<endl;
    
}

int main(){
    Node* root = new Node(1);
    root -> left = new Node (2);
    root -> right = new Node (2);
    root -> left -> left = new Node (2);
    root -> left -> right = new Node (5);
    root -> right -> left = new Node (2);
    root -> right -> right = new Node (5);

    printb(root) ; 
    return 0 ;
}