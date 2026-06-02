#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
      int n,k;
      cin>>n>>k;
      int arr[k];
      if(k%2){
       for(int i=0;i<k;i++){
        arr[i]=n;
       }
      }else{
       for(int i=0;i<k-1;i++){
        arr[i]=n;
       }
       arr[k-1]=0;
      }
      for(int i=0;i<k;i++){
        cout<<arr[i]<<endl;
      }
}
}