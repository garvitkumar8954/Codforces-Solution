//twins
//160A
#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin>>n;
    vector<int>arr(n);
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    sort(arr.begin(),arr.end());
    long long sum=accumulate(arr.begin(),arr.end(),0LL);
    long long TempSum=0;
    int size=arr.size();
    for(int i=size-1;i>=0;i--){
        sum-=arr[i];
        TempSum+=arr[i];
        if(TempSum>sum){
            cout<<size-i;
            break;
        }
    }
    return 0;
}