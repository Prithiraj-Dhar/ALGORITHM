#include<bits/stdc++.h>
using namespace std;

void knapsack(int n,vector<float>&w,vector<float>&p,vector<int>&item,float c){
    float tm = c,tp=0;
    vector<float> x(n,0.0);
    for(int i=0;i<n;i++){
        if(tm < w[i]){
            x[i] = tm/w[i];
            tp += (x[i]*p[i]);
            break;
        }
        else{
            x[i]=1.0;
            tp+=p[i];
            tm-=w[i];
        }
    }
    for(int i=0;i<n;i++){
        cout<<item[i]<<" -> "<<x[i]<<endl;
    }
    cout<<tp;
}

int main(){
    int n,c;
    cin>>n>>c;
    vector<float> w(n),p(n),r(n);
    vector<int> item(n);
    for(int i=0;i<n;i++){
        cin>>w[i];
        item[i]=i+1;
    }
    for(int i=0;i<n;i++){
        cin>>p[i];
        r[i] = p[i]/w[i];
    }
    float temp;
    for(int i=0;i<n-1;i++){
        for(int j=0;j<n-i-1;j++){
            if(r[j]<r[j+1]){
                temp = r[j];
                r[j]=r[j+1];
                r[j+1]=temp;

                temp=w[j];
                w[j]=w[j+1];
                w[j+1]=temp;

                temp=p[j];
                p[j]=p[j+1];
                p[j+1]=temp;

                temp=item[i];
                item[i]=item[i+1];
                item[i+1]=temp;
            }
        }
    }
    knapsack(n,w,p,item,c);

return 0;
}