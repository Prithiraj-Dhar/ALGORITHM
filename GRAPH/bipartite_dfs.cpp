#include<bits/stdc++.h>
using namespace std;
bool bipartite(int node,int col, vector<vector<int>> &adj, vector<int>&color){
    color[node]=col;
    for(auto it : adj[node]){
        if(color[it]==-1){
            if(bipartite(it,!col,adj,color)==false) return false;
        }
        else if(color[it]== col) return false;
    }
    return true;

}
int main(){
    int T;
    cin>>T;
    while(T--){
        int n,m;
        cin>>n>>m;
        vector<vector<int>> adj(n);
        vector<int> color(n,-1);
        int fl=1;
        while(m--){
            int x,y;
            cin>>x>>y;
            x--; y--;
            adj[x].push_back(y);
            adj[y].push_back(x);
        }
        for(int i=0;i<n;i++){
            if(color[i]==-1){
                if(bipartite(i,1,adj,color)==false) fl=0;
            }
        }
        if(fl) cout<<"YES"<<endl;
        else cout<<"NO"<<endl;
    }
return 0;
}