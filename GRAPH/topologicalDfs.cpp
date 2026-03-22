#include<bits/stdc++.h>
using namespace std;

void dfs(int node, vector<int> &vis, stack<int> &st, vector<vector<int>> &adj){
    vis[node]=1;
    for(auto it : adj[node]){
        if(!vis[it]) dfs(it,vis,st,adj);
    }
    st.push(node);
}

int main(){
    int n,v;
    cin>>n>>v;
    vector<vector<int>> adj(n);
    vector<int> ans,vis(n);
    while(v--){
        int x,y;
        cin>>x>>y;
        // x--; y--;
        adj[x].push_back(y); 
    }
    stack<int> st;
    for(int i=0;i<n;i++){
        if(!vis[i]){
            dfs(i,vis,st,adj);
        }
    }
    while(!st.empty()){
        ans.push_back(st.top());
        st.pop();
    }
    for(auto it : ans) cout<<it<<" ";
    cout<<endl;

return 0;
}