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

void ZigZag(Node* root){
    bool flag = false ; 

    queue <Node*> q ; 
    vector<vector<int>> ans ; 

    if (!root) cout <<"NULL"<<endl ;

    q.push(root) ; 

    while (!q.empty()){
        
        int size = q.size() ; 
        vector<int> vec ; 
        
        flag = !flag;
        
        for (int i = 0 ; i < size ; i++){
            
            Node* node = q.front() ; 
            q.pop() ; 
            
            if (node -> left) q.push(node -> left);
            if (node -> right) q.push(node -> right);
            
            vec.push_back(node -> data) ; 
        }

        if (flag) reverse(vec.begin() , vec.end());
        
        ans.push_back(vec);
    }

    for (int i = 0 ; i < ans.size() ; i++){
        for (int j = 0 ; j < ans[i].size() ; j++){
            cout<<ans[i][j]<<" ";
        }
        cout<<endl;
    }

}

int main (){
    Node* root = new Node(1);
    root -> left = new Node (2);
    root -> right = new Node (3);
    root -> left -> left = new Node (4);
    root -> left -> right = new Node (5);
    root -> right -> left = new Node (6);
    root -> right -> right = new Node (7);
    
    ZigZag(root) ; 

    return 0 ;
}
