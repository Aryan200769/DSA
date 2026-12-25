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

vector<int> leftview(Node* root){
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

        mpp[line] = node -> val ;

        if (node -> right) q.push({node -> right , line + 1}) ; 
        if (node -> left) q.push({node -> left , line + 1}) ; 
    }

    for (auto it : mpp){
        ans.push_back(it.second) ; 
    }


    return ans ;
}

vector<int> rightview(Node* root){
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

        mpp[line] = node -> val ;

        if (node -> left) q.push({node -> left , line + 1}) ; 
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
    root -> right -> right -> right = new Node(9) ;
    
    vector<int> lv = leftview(root) ; 
   vector<int> rv = rightview(root) ; 

    for (int i : lv){
        cout<<i ; 
    }

    cout<<endl ; 

    for (int i : rv){
        cout<<i ; 
    }

    cout<<endl ;

    return 0 ;
}