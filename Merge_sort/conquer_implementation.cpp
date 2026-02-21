#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin>>n;
    int a[n];
    for(int i=0;i<n;i++){
        cin>>a[i];
    }
    int m;
    cin>>m;
    int b[m];
    for(int i=0;i<m;i++){
        cin>>b[i];
    }
    int c[n+m];
    int i=0,j=0,curr=0;
    while(i<n && j<m){
        if(a[i] < b[i]){
            c[curr] = a[i];
            curr++;
            i++;
        }
        else{
            c[curr] = b[j];
            curr++;
            j++;
        }
    }
    while(i < n){
        c[curr] = a[i];
        curr++;
        i++;
    }
    while(j < m){
        c[curr] = b[j];
        curr++;
        j++;
    }
    for(int i=0;i<n+m;i++){
        cout<<c[i]<<" ";
    }


return 0;
}