#include <bits/stdc++.h>
using namespace std;
long long cm[32][32];
void init(){
    cm[0][0]=1;
    for(int i=1;i<32;i++){
        cm[i][0]=cm[i][i]=1;
        for(int j=1;j<i;j++){
            cm[i][j]=cm[i-1][j-1]+cm[i-1][j];
        }
    }
}
int main(){
    init();
    int n,k;
    cin>>n>>k;
    if(k==0){cout<<0;return 0;}
    string b;
    int temp=n;
    while(temp>0){
        b.push_back((temp&1)+'0');
        temp>>=1;
    }
    int s=b.size();
    reverse(b.begin(),b.end());
    int ans=0;
    for(int i=k;i<s;i++){
        ans+=cm[i-1][k-1];
    }
    int ones=1;
    for(int i=1;i<s;i++){
        if(ones>k)break;
        if(b[i]=='0');
        else{
            if(k-ones>=0&&k-ones<=s-i-1){
            ans+=cm[s-i-1][k-ones];}
            ones++;
        }
    }
    if(ones==k)ans++;
    cout<<ans<<'\n';
    return 0;
}