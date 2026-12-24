//CodeForces - 278B. Books
#include <bits/stdc++.h>
using namespace std;
int main(){
    int n ,t,ans=0,left;
    long long sum=0;  // long long to prevent overflow
    cin>>n>>t;
    vector<int>arr(n);
    for (int i=0;i<n;i++){   // filling Array
        cin>>arr[i];
    }
    left=0;
    for(int i=0;i<n;i++){    
       sum+=1LL*arr[i];
       while(i>=left && sum>t){     // Sliding Window approch
        sum-=arr[left];
        left++;
       }
    ans=max(ans,i-left+1);


    }
    cout<<ans;
    return 0;
}
// Complexity : Time - O(n) and Space - O(n) <auxilary>