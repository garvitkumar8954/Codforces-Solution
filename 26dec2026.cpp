//CodeForces 433B - Kuriyama Mirai's Stones
//Time && Space Complexity ===> O(nlogn+m) && O(n) respectively

#include<bits/stdc++.h>
using namespace std;
int main(){

    int n,m,type,l,r;
    long long sum1=0,sum2=0;               //taking sum long long because it can cause overflow

    cin>>n;
    vector<long long >arr1(n);

      for(int i=0;i<arr1.size();i++){ 
        cin>>arr1[i];
      }

    vector<long long > arr2=arr1;
    sort(arr2.begin(),arr2.end());

    for(int i=0;i<arr1.size();i++){    //calculate prefix sum because we need only sum 
        sum1+=arr1[i];                 //if we do not calculate prefix sum then we need to 
        sum2+=arr2[i];                 // iterate using nested loop
        arr1[i]=sum1;
        arr2[i]=sum2;
    }


    cin>>m;

    while(m--){
        cin>>type>>l>>r;
        const auto& prefix=(type==1)?arr1:arr2;       //according to type change array 
        if(l==1){                                     //here variable prefix denote required array
            cout<<prefix[r-1]<<endl;
        }
        else {
            cout<<prefix[r-1]-prefix[l-2]<<endl;      //r-1 && l-2 due to one based indexing
        }
    }
    return 0;
    
}