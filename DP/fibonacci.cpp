#include <bits/stdc++.h>
using namespace std;

int f(int n , vector<int> &dp){
    if (n <= 1) { // base cases 
        return n ;
    }

    if (dp[n] != -1) return dp[n] ; // if the val of the sub problem alr stored or not

    return dp[n] = f(n-1 , dp) + f(n-2 , dp) ; // if not then save as well as return 
}

int main(){
    int n = 7 ; 

    vector <int> dp (n+1 , -1) ; 

    int ans = f(n , dp) ; 

    cout<<ans ; 

    return 0 ;
}