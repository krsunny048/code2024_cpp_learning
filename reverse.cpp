#include<iostream>
using namespace std;

int main(){
    int arr[]={1,2,3,4,5,6,7,8,9,45,67,89,900};
    int n=sizeof(arr)/sizeof(int);
    for(int i=0;i<n/2;i++){
        int temp=arr[i];
        arr[i]=arr[n-i-1];
        arr[n-1-i]=temp;
    }
for(int i=0;i<n;i++){
    cout<<arr[i]<<" ";
}
}
