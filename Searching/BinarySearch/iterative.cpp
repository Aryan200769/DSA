#include <bits/stdc++.h>
using namespace std;

bool Target(vector<int> vec, int size, int target){
    int low = 0 ; 
    int high = size-1 ; 
    
    while (low <= high){
        int mid = (low + high) / 2 ;
        if (target > vec[mid]) low = mid + 1;
        else if (target < vec[mid]) high = mid -1 ;
        else return true; 
    }

    return false ;
}

int main(){
    vector<int> vec = {1,2,3,4,5,7} ; 
    cout<<Target(vec , vec.size() , 5)<<endl;

    return 0; 
}