#include<bits/stdc++.h>
using namespace std;
void dfs(int src,vector<vector<int>>&adj,vector<int>&vis){
    vis[src]=1;
    for(auto i : adj[src]){
        if(!vis[i]){
            dfs(i,adj,vis);
        }
    }
}
int main(){
    int n,m;
    cin>>m>>m;
    vector<vector<int>> adj(n);
    vector<int> vis(n);
    for(int i=0;i<m;i++){
        int a,b; cin>>a>>b;
        a--; b--; 
        adj[a].push_back(b);
        adj[b].push_back(a);
    }
    int cnt=0;
    for(int i=0;i<n;i++){
        if(!vis[i]){
            dfs(i,adj,vis);
            cnt++;
        }
    }
    cout<<cnt<<endl;
    
return 0;
}