#include<bits/stdc++.h>
using namespace std;

char graph [1005][1005];
bool vis[1005][1005];
int level[1005][1005];
pair<int,int> parent[1005][1005];
vector<pair<int,int>> d = {{0,1},{0,-1},{-1,0},{1,0}};
int n,m;
bool valid(int i,int j){
    if(i<0 || i>=n || j<0 || j>=m)
      return false;
    return true;  
}

void bfs(int si,int sj){
    queue<pair<int,int>> q;
    q.push({si,sj});
    vis[si][sj]=true;
    level[si][sj]=0;
    while(!q.empty()){
        pair<int,int> par = q.front();
        q.pop();
        int par_i=par.first;
        int par_j=par.second;


        for(int i=0;i<4;i++){
            int ci=par_i+d[i].first;
            int cj=par_j+d[i].second;
            if(valid(ci,cj) && !vis[ci][cj] && (graph[ci][cj]=='.'|| graph[ci][cj]=='R' ||graph[ci][cj]=='D') ){
                q.push({ci,cj});
                vis[ci][cj]=true;
                level[ci][cj]=level[par_i][par_j]+1;
                parent[ci][cj]={par_i,par_j};
            }
        }
    } 
}

int main(){
     
   
        cin>>n>>m;
        int si,sj; 
        int di,dj; 
        
        for(int i=1;i<=n;i++){
            for(int j=1;j<=m;j++){
                cin>>graph[i][j];
                if(graph[i][j] == 'R'){
                  si=i; 
                  sj=j;
                }
                if(graph[i][j] == 'D'){
                  di=i; 
                  dj=j;
                }
            }
        }
        


        memset(vis,false,sizeof(vis));
        memset(level,-1,sizeof(level));
        memset(parent,-1,sizeof(parent));
        bfs(si,sj);

        int x=di;
        int y=dj;

        if(vis[di][dj] ){
        while(1){
            
            pair<int,int> par = parent[x][y];
            x=par.first;
            y=par.second;
            if(graph[x][y]=='R')
              break;

            graph[x][y]='X'; 

           }

        }   

        for(int i=1;i<=n;i++){
            for(int j=1;j<=m;j++){
                cout<<graph[i][j];
            }
            cout<<endl;
        }
    
    

    

return 0;
}