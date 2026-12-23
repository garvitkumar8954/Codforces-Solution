//codeforces optimal 
//363B-Fence
#include <bits/stdc++.h>
using namespace std;
int main(){
    int n,k;
    cin>>n>>k;
    vector<int>arr(n);
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    long long Sum=0,Tempsum;
    for(int i=0;i<k;i++){
        Sum+=arr[i];
    }
    Tempsum=Sum;
    int left=0;
    int ans=0;
    for(int right=k;right<arr.size();right++){ //using sliding window approch
        Sum-=arr[left];    //subtracting left element 
        Sum+=arr[right];   //add right element 
        left++;
        if(Sum<Tempsum){   //updating my answer if i found any smallest index
            ans=left;
            Tempsum=Sum;
        }
    }
    cout<<ans+1; //  +1 because question asked for 1-based indexing
    return 0;
}