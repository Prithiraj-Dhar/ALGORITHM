#include<bits/stdc++.h>
using namespace std;
int main(){
    int n,e;
    cin>>n>>e;
    vector<pair<int,int>> adj_list[n];
    while(e--){
        int a,b,c;
        cin>>a>>b>>c;
        adj_list[a].push_back({b,c});
        adj_list[b].push_back({a,c});

    }
    for(int i=0;i<n;i++){
        cout<<i<<" -> ";
        for(auto v : adj_list[i])
          cout<<v.first<<" "<<v.second<<", ";
          cout<<endl;
    }

return 0;
}