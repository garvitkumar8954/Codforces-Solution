//Codeforces ==> Fixing typos

#include<bits/stdc++.h>
using namespace std;
int main(){
    string arr,ans;
    cin>>arr;
    for(char ch:arr){
        int n=ans.size();
        if(n>=2 && ans[n-1]==ch && ans[n-2]==ch) continue;
        if(n>=3 && ans[n-1]==ch &&ans[n-2]==ans[n-3]) continue;
        ans.push_back(ch);
    }
    cout<<ans<<endl;
    return 0;
}