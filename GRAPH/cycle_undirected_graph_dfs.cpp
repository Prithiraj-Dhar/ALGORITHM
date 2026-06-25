#include<bits/stdc++.h>
using namespace std;
// tc -> O(N+2E) 
bool detectCycleDfs(int src,int parent,vector<vector<int>>&adj,vector<int>&vis){
    vis[src]=1;
    for(auto adjacentNode : adj[src]){
        if(!vis[adjacentNode]){
            if(detectCycleDfs(adjacentNode,src,adj,vis)){
                return true;
            }
        }
        else if(adjacentNode != parent){
            return true;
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
            if(detectCycleDfs(i,-1,adj,vis)) ans=1;
        }
    }
    if(ans) cout<<"yes";
    else cout<<"no";
    

return 0;
}