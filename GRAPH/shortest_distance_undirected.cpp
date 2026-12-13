#include<bits/stdc++.h>
using namespace std;
#define int long long
void shortestBFS(int src,vector<int>&dis,vector<vector<int>>&adj,vector<int>&vis){
    queue<int> q;
    q.push(src);
    vis[src]=1;
    while(!q.empty()){
        int par = q.front();
        q.pop();
        for(auto it : adj[par]){
            if(!vis[it]){
                dis[it] = dis[par]+1;
                q.push(it); vis[it]=1;
            }
        }
    }
}


signed main(){
    int n,e;
    cin>>n>>e;
    vector<vector<int>> adj(n);
    vector<int> vis(n),dis(n,1e9);
    while(e--){
        int a,b;
        cin>>a>>b;
        adj[a].push_back(b);
        adj[b].push_back(a);
        
    }
    // make dis of src is 0
    int src=0;
    dis[src]=0;
    shortestBFS(src,dis,adj,vis);
    // dis[x] -> 1e9 means src to x not reachable!
    for(auto it : dis) cout<<it<<" ";
    cout<<endl;

return 0;
}