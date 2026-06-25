#include<bits/stdc++.h>
using namespace std;
// tc -> O(N+2E) 
bool detectCyEcleBfs(int src,vector<vector<int>>&adj,vector<int>&vis){
    vis[src]=1;
    queue<pair<int,int>> q;
    q.push({src,-1});
    while(!q.empty()){
        int node = q.front().first;
        int parent = q.front().second;
        q.pop();

        for(auto adjacentnode : adj[node]){
            if(!vis[adjacentnode]){
                vis[adjacentnode]=1;
                q.push({adjacentnode,node});
            }
            else if(adjacentnode != parent){
                return true;
            }
        }
    }
    return false;
}
int main(){
    int n,m;
    cin>>n>>m;
    vector<vector<int>> adj(n);
    vector<int> vis(n);
    for(int i=0;i<m;i++){
        int a,b; cin>>a>>b;
        a--; b--; 
        adj[a].push_back(b);
        adj[b].push_back(a);
    }
    int ans=0;
    for(int i=0;i<n;i++){
        if(!vis[i]){
            if(detectCycleBfs(i,adj,vis)) ans=1;
        }
    }
    if(ans) cout<<"yes";
    else cout<<"no";
    

return 0;
}