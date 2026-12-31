#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin>>n;
    int x;
    cin>>x;
    int small=x,large=x;
    long long smallFreq=1,largeFreq=1;
    for(int i=1;i<n;i++){
        cin>>x;
        if(x>large){
            large=x;
            largeFreq=1;
        }
        else if(x==large) largeFreq++;
        if(x<small){
            small=x;
            smallFreq=1;
        }
        else if(x==small) smallFreq++;

    }
    long long pairs;
    if(large==small) pairs=1LL*n*(n-1)/2;
    else pairs=largeFreq*smallFreq;
    cout<<large-small<<" "<<pairs;
    return 0;

}