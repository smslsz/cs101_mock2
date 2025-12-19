#include <bits/stdc++.h>
using namespace std;
int n,k;
bool t(int a[],int u){
    int id=0,temp=0,p=1;
    while(id<n){
        if(temp+a[id]<=u){
            temp+=a[id];
            id++;
        }else{
            p++;
            temp=a[id];
            id++;
        }
    }
    if(p<=k)return true;
    else return false;
}
int main(){
    cin>>n>>k;
    int a[n];
    int sum=0;
    int m=-1;
    for(int i=0;i<n;i++){
        cin>>a[i];
        sum+=a[i];
        m=max(m,a[i]);
    }
    int high=sum,low=m;
    while(low<high){
        int mid=(high+low)>>1;
        if(t(a,mid)){
            high=mid;
        }
        else{
            low=mid+1;
        }
    }
    cout<<low<<'\n';
    return 0;
}