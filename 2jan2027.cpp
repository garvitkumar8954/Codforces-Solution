//CodeForces ==> Interesting drink 706B

#include <bits/stdc++.h>
using namespace std;
int main(){

    int n;
    cin>>n;
    vector<int>arr(n);
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }

    int queries;
    cin>>queries;
    vector<int>query(queries);

    for(int i=0;i<queries;i++){
        cin>>query[i];
    }

    sort(arr.begin(),arr.end());

    for(int i=0;i<queries;i++){
        int low=0;
        int high=n-1;
        while(low<=high){

            int mid=low+(high-low)/2;
            if(arr[mid]>query[i]) high=mid-1;
            else low=mid+1;

        }
        cout<<low<<endl;
    }
    return 0;


}