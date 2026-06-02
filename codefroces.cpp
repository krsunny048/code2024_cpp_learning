#include <bits/stdc++.h>
using namespace std;
int main(){
 int t;
 cin>>t;
    while(t--){
      int n ;
      cin>>n;
      vector<int>v(n,0);
      int c1 =0;
      for(int i =0;i<n;i++){
         int x ;
         cin>>x;
         v[i]=x;
         if(x%2!=0) c1++;
      }
      
      if(c1%2!=0) cout<<"YES"<<endl;
      else if(c1%2==0 && c1==n) cout<<"NO"<<endl;
      else if(c1==0)  cout<<"NO"<<endl;
      else cout<<"YES"<<endl;
    }
}

