#include <bits/stdc++.h>
using namespace std;

struct Node{
    int val ;
    Node* left; 
    Node* right; 

    Node(int data){
        val = data ; 
        left = right = NULL ;
    }
};

vector<int> bv(Node* root){
    vector<int> ans ; 
    if (!root) return ans ;

    map<int , int> mpp ;
    queue<pair<Node* , int >> q ; 

    q.push({root , 0}) ;

    while (!q.empty()){
        auto p = q.front() ; 
        q.pop() ; 
        
        Node* node = p.first ; 
        int line = p.second ; 

        mpp[line] = node -> val ; // this line of code makes sure that the later node at the same line is considered coz that only will be visible from the bottom view

        if (node -> left) q.push({node -> left , line - 1}) ; 
        if (node -> right) q.push({node -> right , line + 1}) ; 
    }

    for (auto it : mpp){
        ans.push_back(it.second) ; 
    }

    return ans ; 
}

int main(){
    Node* root = new Node(1); 
    root -> left = new Node(2) ; 
    root -> left -> left = new Node(4) ; 
    root -> left -> right = new Node(5) ; 
    root -> left -> right -> left = new Node(6) ;
    root -> right = new Node(3) ;
    root -> right -> right = new Node(7) ;
    
    vector<int> vec = bv(root) ; 

    for (int i : vec){
        cout<<i<<" ";
    }

    cout<<endl ;

    return 0 ;
}