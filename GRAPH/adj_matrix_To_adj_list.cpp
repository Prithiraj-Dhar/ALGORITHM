#include<bits/stdc++.h>
using namespace std;

void adj_mat_to_adj_list(int adj_mat[][100],int n){
    vector<int> adj_list[n];
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            if(adj_mat[i][j]==1)
              adj_list[i].push_back(j);
        }
    }
    for(int i=0;i<n;i++){
        cout<<i<<" -> ";
        for(auto v : adj_list[i])
         cout<<v<<" ";
        cout<<endl; 
    }
    
}
int main(){
    int n;
    cin>>n;
    int adj_mat[100][100];
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            cin>>adj_mat[i][j];  
        }
    }
    adj_mat_to_adj_list(adj_mat,n);
return 0;
}