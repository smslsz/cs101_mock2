#include <bits/stdc++.h>
using namespace std;
struct snake{
    int a,b,f;
    int step;
};
int main(){
    int n;
    cin>>n;
    vector<vector<int>> a(n,vector<int>(n));
    vector<vector<bool>> t(n,vector<bool>(n,false));
    vector<vector<bool>> b1(n,vector<bool>(n,false));
    vector<vector<bool>> b2(n,vector<bool>(n,false));
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            cin>>a[i][j];
        }
    }
    queue<snake> q;
    q.push({0,0,1,0});
    b1[0][0]=1;
    bool ans=0;
    while(!q.empty()){
        auto cur=q.front();
        q.pop();
        int x=cur.a,y=cur.b,fx=cur.f;
        if(x==n-1&&y==n-2&&fx==1){cout<<cur.step<<'\n';ans=1;break;}
        int ste=cur.step+1;
        if(fx==1){
        if(y+2<n&&a[x][y+2]==0&&b1[x][y+1]==0){
            q.push({x,y+1,1,ste});
            b1[x][y+1]=1;
        }
        if(x+1<n&&y+1<n&&a[x+1][y]==0&&a[x+1][y+1]==0&&b1[x+1][y]==0){
            q.push({x+1,y,1,ste});
            b1[x+1][y]=1;
        }
        if(t[x][y]==0&&x+1<n&&a[x+1][y]==0&&a[x+1][y+1]==0){
            q.push({x,y,2,ste});
            t[x][y]=1;
        }
        }else{
            if(x+2<n&&a[x+2][y]==0&&b2[x+1][y]==0){
            q.push({x+1,y,2,ste});
            b2[x+1][y]=1;
        }
        if(t[x][y]==0&&x+1<n&&y+1<n&&a[x][y+1]==0&&a[x+1][y+1]==0){
            q.push({x,y,1,ste});
            t[x][y]=1;
        }
        if(x+1<n&&y+1<n&&b2[x][y+1]==0&&a[x][y+1]==0&&a[x+1][y+1]==0){
            q.push({x,y+1,2,ste});
            b2[x][y+1]=1;
        }
        }
    }
    if(ans==0)cout<<-1<<'\n';
    return 0;
}