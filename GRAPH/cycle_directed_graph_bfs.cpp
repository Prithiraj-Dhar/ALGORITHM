#include<bits/stdc++.h>
using namespace std;
// using topologial sort bfs
int main(){
    int n,v;
    cin>>n>>v;
    vector<vector<int>> adj(n);
    vector<int> indegre(n),ans;
    while(v--){
        int x,y;
        cin>>x>>y;
        // x--; y--;
        adj[x].push_back(y); 
        indegre[y]++;
    }
    queue<int> q;
    for(int i=0;i<n;i++){
        if(indegre[i]==0) q.push(i);
    }
    while(!q.empty()){
        int node = q.front();
        q.pop();
        ans.push_back(node);
        for(auto it : adj[node]){
            indegre[it]--;
            if(indegre[it]==0) q.push(it);
        }
    }
    if(ans.size()==n) cout<<"NO"<<endl;
    else cout<<"YES"<<endl;




return 0;
}