#include<bits/stdc++.h>
using namespace std;

int partion(vector<int>&a, int low, int high){
    int pivot=a[low], i=low, j=high;
    while(i<j){
        while(i<high && pivot >= a[i]) i++;
        while(j>low && pivot < a[j]) j--;
        if(i<j) swap(a[i],a[j]);
    }
    swap(a[low],a[j]);
    return j;
}
void quickSort(vector<int>&a,int low,int high){
    if(low<high){
        int partionIdx = partion(a, low, high);
        quickSort(a, low, partionIdx-1);
        quickSort(a, partionIdx+1, high);
    }
}
int main(){
    int n;
    cin>>n;
    vector<int> a(n);
    for(int i=0;i<n;i++){
        cin>>a[i];
    }
    quickSort(a,0,n-1);
    for(auto x : a) cout<<x<<" ";
    cout<<endl;

return 0;
}