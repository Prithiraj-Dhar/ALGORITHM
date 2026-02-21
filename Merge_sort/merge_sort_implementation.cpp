#include<bits/stdc++.h>
using namespace std;

void conquer(int c[],int l,int mid,int r){
    int n = mid-l+1;
    int a[n];
    int k=l;
    for(int i=0;i<n;i++){
        a[i] = c[k];
        k++;
    }
    int m = r-mid;
    int b[m];
    k = mid+1;
    for(int i=0;i<m;i++){
        b[i] = c[k];
        k++;
    }
    int i=0,j=0,curr=l;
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
}

void divide(int a[],int l,int r){
    if(l>=r)
    return;

    int mid = (l+r)/2;
    divide(a,l,mid);
    divide(a,mid+1,r);
    conquer(a,l,mid,r);
}
int main(){
    int n;
    cin>>n;
    int a[n];
    for(int i=0;i<n;i++){
        cin>>a[i];
    }

    divide(a,0,n-1);

    for(int i=0;i<n;i++){
        cout<<a[i]<<" ";
    }


return 0;
}