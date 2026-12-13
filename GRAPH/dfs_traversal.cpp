#include<bits/stdc++.h>
using namespace std;

const int N = 2e5+5;
vector<vector<int>> adj(N);
vector<int> vis(N);
void dfs(int src){
    vis[src]=1;
    for(auto i : adj[src]){
        if(!vis[i]){
            dfs(i);
        }
    }
}

int main(){
    int n,m;
    cin>>n>>m;
    memset(vis, 0, sizeof(vis));
    for(int i=0;i<m;i++){
        int a,b; cin>>a>>b;
        a--; b--; 
        adj[a].push_back(b);
        adj[b].push_back(a);
    }

    
return 0;
}