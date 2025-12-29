#include <bits/stdc++.h>
using namespace std;
//best case O(n^2)
//Avg case O(n^2)
//Worst case O(n^2)

//space complexity: O(1)

void selectionsort(int arr[],int n){
    for(int i=0;i<n-1;i++){
        int min_index=i;
        for(int j=i+1;j<n;j++){
            if(arr[j]<arr[min_index]){
                min_index=j;
            }
        }
        swap(arr[i],arr[min_index]);
    }
}
int main(){
    int arr[]={9,5,2,7,4,3,1,6,8};
    int n= sizeof(arr)/sizeof(arr[0]);
    selectionsort(arr,n);
    for(int i=0; i<n;i++){
        cout<<arr[i]<<" ";
    }
    cout<<endl;
    return 0;
}