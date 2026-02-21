#include<bits/stdc++.h>
using namespace std;

vector<int> adj_list [1005];
bool vis[1005];
int parent[1005];

bool cycle;

void dfs(int src){
    
    vis[src]=true;
    for(int child : adj_list[src]){
       if(vis[child] && parent[src]!=child)
         cycle=true;
       if(vis[child]==false){
        
        parent[child] = src;
        dfs(child);
         
         }
    }
}


int main(){
    int n,e;
    cin>>n>>e;
    int a[n];
    while(e--){
        int a,b;
        cin>>a>>b;
        adj_list[a].push_back(b);
        adj_list[b].push_back(a);
        
    }
    memset(vis,false,sizeof(vis));
    memset(parent,-1,sizeof(parent));
    cycle=false;
    for(int i=0;i<n;i++){
        if(!vis[i]){
            dfs(i);
        }
    }
    if(cycle)
      cout<<"cycle detected";
    else 
      cout<<" no cycle";  
return 0;
}