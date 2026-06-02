// #include<iostream>
// using namespace std;
// int main(){
//     int arr[]={2,1,3,4,5,6,8,9,7};
//     int n=sizeof(arr)/sizeof(int);
//     int sum=0;
//     for(int i=0;i<n;i++){
//         sum+=arr[i];
//     }                                     //m=2
//     int mx=sum,sum1;                      //okay but O(n^2)
//     sum=0;
//     for(int i=0;i<n-1;i++){
//       sum+=arr[i];
//       sum1=0;
//       for(int j=i+1;j<n;j++){
//          sum1+=arr[j];
//       }
//       mx=min(mx,max(sum,sum1));
//     }cout<<mx;
// }

#include<iostream>
#include<vector>
using namespace std;
bool check(vector<int>&arr,int n,int m,int mid){
 int student=1,pages=0;
 for(int i=0;i<n;i++) {
  if(arr[i]>mid){                                             //mid is valid or not
    return false;
  }
if(pages+arr[i]<=mid){
    pages+=arr[i];
}else{
    student++;
    pages=arr[i];
}
 } return student>m? false:true;                 //O(n*log(sum))
}
int bookallo(vector<int>&arr,int n,int m){
if(m>n){
    return -1;
}
int sum=0;
for(int i=0;i<n;i++){                                       //core logic and calling check function
    sum+=arr[i];
}
int st=0,end=sum,ans=-1;
while(st<=end){
int mid=st+(end-st)/2;
if(check(arr,n,m,mid)){
    ans=mid;
    end=mid-1;
}else{
    st=mid+1;
} 
}return ans;
}
int main(){
    vector<int>arr={2,1,3,4,5,6,8,9,7};
    int n=9,m=2;                                                //passing value and calling
    cout<<bookallo(arr,n,m)<<endl;
    return 0;
}