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

int mps(Node* root){ // mps = max path sum
    int maxnum = INT_MIN;

    mpd(root , maxnum) ; 
    
    return maxnum;
    
}

int mpd(Node* node , int maxnum){ // mpd = max path down
    if (!node) return 0 ;

    int lh = max(0 , mpd(node -> left , maxnum));
    int rh = max(0 , mpd(node -> right , maxnum));

    maxnum = max(maxnum , lh + rh + node -> data);

    return max(lh , rh) + node -> data ; 
}

// DRY RUN FOR ROOT = -1 ROOT LEFT = 3 ROOT RIGHT = 0 FOR UNDERSTANDING. 
// READ NOTES FOR UNDERSTANDING