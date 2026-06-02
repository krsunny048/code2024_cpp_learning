#include<iostream>
#include<vector>
using namespace std;
void reverse(int i,vector<int>&ans){
    int n=ans.size();
    if(i>n/2)return;
    swap(ans[i],ans[n-i-1]);
    reverse(i+1,ans);
}


int main(){
    vector<int>vec={3,4,5,6,7,8,9};
    reverse(0,vec);
    for(int i=0;i<vec.size();i++){
   cout<<vec[i]<<endl;
    }
}