//CodeForces 580B ==> Kefa and Company
//Time && Space Complexity ===> O(nlogn) && O(1) respectively.

#include<bits/stdc++.h>
using namespace std;
int main(){
    int Friends;
    int limit;
    cin>>Friends>>limit;
    vector<pair<int,long long >>arr(Friends);       //input element and FriendshipFactor in array of pair
    for(int i=0;i<Friends;i++){
        cin>>arr[i].first>>arr[i].second;
    }
    sort(arr.begin(),arr.end());                    //Sort Because it help to reduce our time complexity later
    long long Sum=arr[0].second;
    long long Maxi=Sum;
    
    int left=0;
    for(int right=1;right<arr.size();right++){      
        Sum+=arr[right].second;
        while(right>=left&&(arr[right].first-arr[left].first >=limit)){     //Using Sliding Window approch
            Sum-=arr[left].second;
            left++;
        }
        Maxi=max(Maxi,Sum);                         //Store Maximum Valid Answer

    }
    cout<<Maxi;
    return 0;


}