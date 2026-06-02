#include<iostream>
#include<vector>
#include<climits>
using namespace std;
bool midvalid(vector<int>&arr,int n,int m,int mi){
int painter=1,time=0;
for(int i=0;i<n;i++){
    // if(arr[i]>mid){
    //     return false;
    // }
if(time+arr[i]<=mi){
    time+=arr[i];
}else{
    painter++;
    time=arr[i];
}
}return painter>m? false:true;
}
int paintingtime(vector<int>&arr,int n,int m){

int sum=0,mx=INT_MIN;
for(int i=0;i<n;i++){
    sum+=arr[i];
    mx=max(mx,arr[i]);
}

if(m>=n){
    cout<<mx;
}
int st=mx,end=sum,ans=-1;
while(st<=end){
int mid=st +(end-st)/2;
if(midvalid(arr,n,m,mid)){
    ans=mid;
    end=mid-1;
}else{
    st=mid+1;
}

}return ans;
}
int main(){
    vector<int> arr={40,30,10,20};
    int n=4,m=2;
    cout<<paintingtime(arr,n,m);
    return 0;
}