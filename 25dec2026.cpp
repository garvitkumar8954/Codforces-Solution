//OverAll Time-Complexity ===> O(n+mlongn)  where n ==> WormSize and m ==> QueriesSize
//CodeForces 474B-Worms

#include<bits/stdc++.h>
using namespace std;
int main(){
    int WormSize,QueriesSize;
    cin>>WormSize;

    vector<long long>arr(WormSize);
    for(int i=0;i<WormSize;i++){
        cin>>arr[i];
    }
    cin>>QueriesSize;

    vector<int>queries(QueriesSize);

    for(int i=0;i<QueriesSize;i++){
        cin>>queries[i];
    }
    long long sum=0;
    for(int i=0;i<arr.size();i++){   //prefix sum approch
        sum+=arr[i];
        arr[i]=sum;
    }
    for(int i=0;i<queries.size();i++){ 
        int low=0;
        int high=WormSize-1;
        int target=queries[i];
        while(low<=high){               //checking for each queries using binary search
            int mid=low+(high-low)/2;
            if(arr[mid]>=target){
                high=mid-1;
            }
            else{
                low=mid+1;
            }
        }
        cout<<low+1<<endl;
    }
    return 0;


}