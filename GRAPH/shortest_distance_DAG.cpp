#include<bits/stdc++.h>
using namespace std;
#define int long long

void dfs(int node, vector<int> &vis, stack<int> &st, vector<vector<pair<int,int>>> &adj){
    vis[node]=1;
    for(auto [it,w] : adj[node]){
        if(!vis[it]) dfs(it,vis,st,adj);
    }
    st.push(node);
}
// assuming src 0 but any src can be applicable
signed main(){
    int n,e;
    cin>>n>>e;
    vector<vector<pair<int,int>>> adj(n);
    vector<int> vis(n),dis(n,1e9);
    while(e--){
        int x,y,w;
        cin>>x>>y>>w;
        // x--; y--;
        adj[x].push_back({y,w}); 
    }
    stack<int> st;
    for(int i=0;i<n;i++){
        if(!vis[i]){
            dfs(i,vis,st,adj);
        }
    }
    // make dis of src is 0
    int src=0;
    dis[src]=0;
    // tc -> O(N+E)
    while(!st.empty()){
        int node = st.top();
        st.pop();
        for(auto [v,w] : adj[node]){
            dis[v] = min(dis[v],dis[node]+w);
        }
        
    }
    // dis[x] -> 1e9 means src to x not reachable!
    for(auto it : dis) cout<<it<<" ";
    cout<<endl;

return 0;
}