#include <bits/stdc++.h>
using namespace std;  
vector <int> v;
double O_1knapsack(int n,int k, int weight[],int profit[]){
    int mat[n+1][k+1]={0};
    for(int i=0;i<=n;i++){
        for(int j=0;j<=k;j++){
            if(i==0 || j==0) {
                mat[i][j]=0;
            }
            else if(j>=weight[i-1]){
                mat[i][j]= max(profit[i-1]+mat[i-1][j-weight[i-1]] ,mat[i-1][j]);
            }
            else{
                mat[i][j]=mat[i-1][j];
            }
        }
    }
    int i=n,j=k;
    while(i>0 && j>0){
        if(mat[i][j]!=mat[i-1][j]){
                v.push_back(i-1);
                j-=weight[i-1];
            }
        i--;
    }
    return mat[n][k];
}
int main(){
    int w[]={2,3,1,2,4};
    int p[]={7,12,5,12,15};
    int n= sizeof(w)/sizeof(w[0]);
    int knapsack=7;
    double maxprofit= O_1knapsack(n,knapsack,w,p);
    cout<<"Max: "<<maxprofit<<"\n";
    cout<<"Selected items: "<<"\n";
    for(int x:v){
        cout<<x<<" ";
    }
    return 0;
}