#include <bits/stdc++.h>
using namespace std;

struct Node{
    int data ; 
    Node* left ; 
    Node* right ;
    
    Node(int val){
        data = val ;
        left = right = NULL;
    }
} ; 

bool isIdentical(Node* p , Node* q){
    if (p == NULL || q == NULL){
        return p == q ; 
    }

    return (p -> data == q -> data && isIdentical(p -> left , q -> left) && isIdentical(p -> right , q -> right));
}