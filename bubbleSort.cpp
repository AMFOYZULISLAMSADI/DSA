#include <bits/stdc++.h>
using namespace std;
//best case O(n) if its already sorted
//avg case O(n^2)
//worst case O(n^2)

//space complexity: O(1)

void bubblesort(int arr[],int n){
    for(int i=0;i<n-1;i++){
        int flag=0;
        for(int j=0;j<n-i-1;j++){
            if(arr[j]>arr[j+1]){
                swap(arr[j],arr[j+1]);
                flag=1;
            }
        }
        if(flag==0) break;
    }
}
int main(){
    int arr[]={9,5,2,7,4,3,1,6,8};
    int n= sizeof(arr)/sizeof(arr[0]);
    bubblesort(arr,n);
    for(int i=0; i<n;i++){
        cout<<arr[i]<<" ";
    }
    cout<<endl;
    return 0;
}