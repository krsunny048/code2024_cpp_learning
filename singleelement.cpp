// #include<iostream>
// #define n  sizeof(arr)/sizeof(int)
// using namespace std;
// int main(){
//    int arr[]={1,2,2,3,3,4,4,5,5,6,6,7,7,8,8};
//    for(int i=0;i<n;i++){                          //O(n)
//     if(arr[0]!=arr[1]){
//      cout<<0;
//      return 0;
//     }
//     if(arr[i]!=arr[i-1] && arr[i]!=arr[i+1]){
//         cout<<i;
//     }
//    }}

// #include<iostream>
// using namespace std;
// int main(){
//     int arr[]={1,1,2,2,3,3,4,4,5,5,6,6,7,7,8,8,9};
//     int n=sizeof(arr)/sizeof(int);
//     int mid,st=0,end=n-1;
//     while(st<=end){
//    mid=st+(end-st)/2;
//    if(arr[mid]!=arr[mid-1] && arr[mid]!=arr[mid+1]){
//     cout<<mid<<endl;
//     return 0;
//    }
//    if(mid%2==0){                                 
//     if(arr[mid-1]==arr[mid]){
//     end=mid-1;
//    }else{
//     st=mid+1;
//    }}
//    if(mid%2!=0){
//     if(arr[mid-1]==arr[mid]){
//     st=mid+1;
//    }else{
//     end=mid-1;
//    }}

// }  cout<<-1;
// }
