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
} ;

vector<vector<int>> VerticalTraversal(Node* root){
    map<int , map<int , multiset<int>>> nodes ;
    queue <pair <Node* , pair <int , int>>> q; 

    q.push({root , {0,0}}) ; 

    while (!q.empty()){
        auto p = q.front() ; 
        Node* node = p.first ; 
        int x = p.second.first ; 
        int y = p.second.second ; 
        q.pop() ; 

        nodes[x][y].insert(node -> val) ; 
        
        if (node -> left) q.push({node -> left , {x-1 , y+1}}) ;
        if (node -> right) q.push({node -> right , {x+1 , y-1}}) ;
    }

    vector<vector<int>> ans ;
    
    for (auto p : nodes){
        vector<int> temp ; 
        for (auto q : p.second){
            for (int r : q.second){
                temp.push_back(r) ; 
            }
        }
        ans.push_back(temp) ; 
    }

    return ans ; 
}

int main(){
    Node* root = new Node(1) ; 
    root -> left = new Node(2) ; 
    root -> left -> left = new Node(4) ; 
    root -> left-> right = new Node(10) ; 
    root -> left -> left-> right = new Node(5) ; 
    root -> left -> left -> right -> right= new Node(6) ; 
    root -> right = new Node(3) ; 
    root -> right -> left = new Node(9) ; 
    root -> right-> right = new Node(10) ; 

    vector<vector<int>> vec = VerticalTraversal(root) ; 

    for (auto i : vec){
        for (int j : i){
            cout<<j<<" ";
        }
        cout<<endl;
    }

    return 0 ; 
}