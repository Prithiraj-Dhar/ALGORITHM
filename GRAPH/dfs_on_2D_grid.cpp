#include<bits/stdc++.h>
using namespace std;

const int N = 1005;
vector<string> grid(N);
int vis[N][N];
vector<pair<int,int>> d = {{-1,0},{1,0},{0,-1},{0,1}};
int n,m;
bool valid(int i,int j){
    if(i<0 || i>=n || j<0 || j>=m) return false;
    return true;  
}

void dfs(int si,int sj){
    cout<<si<<" "<<sj<<endl;
    vis[si][sj]=1;
    for(int i=0;i<4;i++){
        int ci,cj;
        ci = si + d[i].first;
        cj = sj + d[i].second;
        if(valid(ci,cj) && !vis[ci][cj]){
            dfs(ci,cj);
        }
        
    }
}

int main(){
    cin>>n>>m;
    memset(vis, 0, sizeof(vis));
    for(int i=0;i<n;i++)
       for(int j=0;j<m;j++)
          cin>>grid[i][j];

    // for(int i=0;i<n;i++){
    //     for(int j=0;j<m;j++){
    //         cout<<grid[i][j];
    //     }
    //     cout<<endl;
    // }      

    int si,sj;
    cin>>si>>sj;
    dfs(si,sj);


return 0;
}