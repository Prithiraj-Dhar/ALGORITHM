#include<bits/stdc++.h>
using namespace std;
// tc -> O(N+E) 
bool detectCycleDfs(int src,vector<vector<int>>&adj,vector<int>&vis,vector<int>&pathVis){
    vis[src]=1;
    pathVis[src]=1;
    for(auto it : adj[src]){
        if(!vis[it]){
            if(detectCycleDfs(it,adj,vis,pathVis)){
                return true;
            }
        }
        else if(pathVis[it]){
            return true;
        }
    }
    pathVis[src]=0;
    return false;
}
int main(){
    int n,m;
    cin>>n>>m;
    vector<vector<int>> adj(n);
    vector<int> vis(n),pathVis(n);
    for(int i=0;i<m;i++){
        int a,b; cin>>a>>b;
        a--; b--; 
        adj[a].push_back(b);
    }
    int ans=0;
    for(int i=0;i<n;i++){
        if(!vis[i]){
            if(detectCycleDfs(i,adj,vis,pathVis)) ans=1;
        }
    }
    if(ans) cout<<"yes";
    else cout<<"no";
    

return 0;
}