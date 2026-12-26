#include <bits/stdc++.h>
using namespace std;

// Memoization - TOP TO BOTTOM APPROACH

int f(int n , vector<int> &dp){
    if (n <= 1) { // base cases 
        return n ;
    }

    if (dp[n] != -1) return dp[n] ; // if the val of the sub problem alr stored or not

    return dp[n] = f(n-1 , dp) + f(n-2 , dp) ; // if not then save as well as return 
}

// Tabulation - BOTTOM TO TOP APPROACH 

// TABULATION 1 

void tab1(int n , vector<int>& dp){
    dp[0] = 0 ;
    dp[1] = 1 ;

    for (int i = 2 ; i <= n ; i++){
        dp[i] = dp[i-1] + dp[i-2] ; 
    }
}

// TABULATION 2 - WITHOUT DP VECTOR, OPTIMIZED SPACE COMPLEXITY

int tab2(int n){
    int prev1 = 0 ;
    int prev2 = 1 ; 
    int curr ; 

    for (int i = 2 ; i <= n ; i++){
        curr = prev1 + prev2 ; 
        prev2 = prev1 ; 
        prev1 = curr ; 
    }

    return curr;
}

int main(){
    int n = 7 ; 

    vector <int> dp (n+1 , -1) ; 

    // int ans = f(n , dp) ; 
    // cout<<"using memoization = "<<ans<<endl ; 

    // tab1( n , dp ) ; 
    // cout<<"using tabulation - 1 : " ;
    // for (int i : dp ) cout<<i<<" " ; 
    // cout<<endl ; 

    int ans2 = tab2(n) ; 
    cout<<"using tabulation 2 = "<<ans2<<endl ; 

    return 0 ;
}