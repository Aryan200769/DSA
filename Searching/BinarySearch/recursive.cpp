#include <bits/stdc++.h>
using namespace std;

bool Find(vector<int> vec, int low , int high , int target){
    
    if (low > high) return false;

    int mid = low + (high - low)/2 ;
    
    if (target == vec[mid]) return true ; 
    else if (target > vec[mid]) return Find(vec , ++mid , high , target);
    else if (target < vec[mid]) return Find(vec , low , --mid , target);
}

int main(){
    vector<int> vec = {1,2,3,4,5,7} ; 
    cout<<Find(vec , 0 , vec.size()-1 , 5)<<endl;

    return 0; 
}