//Happy New Year *_*
//CodeForces ==> 466C - Number of Ways Rating ==> 1700

#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin>>n;

    long long sum=0;
    vector<int>arr(n);

    for(int i=0;i<n;i++){
        cin>>arr[i];
        sum+=arr[i];
    }

    if(sum%3!=0) {
        cout<<0;
        return 0;
    }

    long long target =sum/3;
    long long Prefix=0;
    long long cnt=0;
    long long ans =0;
   

    for(int i=0;i<n-1;i++){
        Prefix+=arr[i];
        if(Prefix==2*target){
            ans+=cnt;
        }
        if(Prefix==target) cnt++;

    }
    cout<<ans;
    return 0;
    

}