#include<iostream>
#include<stack>
#include<vector>
using namespace std;
 vector<int> restelement(vector<int>&nums){
    stack<int>st;
    for(int i=0;i<nums.size();i++){
       if(nums[i]<0){
         while(st.top()<-nums[i]){
          st.pop();
          }
         }
       if(st.top()>=-nums[i]){
         st.pop();
        continue;
       }
     st.push(nums[i]);}
    vector<int>final;
    while(!st.empty()){
    final.push_back(st.top());
    st.pop();
}
    return final;
 }

 int main(){
    vector<int>asteroid={4,7,1,1,2,-3,-7,17,15,-16};
    vector<int>ans=restelement(asteroid);
    for(int i:ans){
        cout<<i<<" ";
    }
 }