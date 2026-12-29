//CodeForces 135C ==> K-th not divisible by n
//Optimal Approch  with Time and Space Complexity ==> O(1) && O(1) respectively

#include<bits/stdc++.h>
using namespace std;
int main(){
    int Iteration;
    cin>>Iteration;
    while(Iteration--){
        long long n,k;
        cin>>n>>k;
        long long  required=(k*n-1)/(n-1);          //Find Required Element Using this derived formula
        cout<<required<<endl;
    }
    return 0;
}



