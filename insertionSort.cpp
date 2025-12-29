#include <bits/stdc++.h>
using namespace std;
//best case O(n)
//Avg case O(n^2)
//Worst case O(n^2)

//space complexity: O(1)

void selectionsort(int arr[],int n){
    for(int i=1;i<n;i++){
        int key=arr[i];
        int j=i-1;
        while(j>=0 && arr[j]>key){
            arr[j+1]=arr[j];
            j--;
        }
        arr[j+1]=key;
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