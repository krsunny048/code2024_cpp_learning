#include<iostream>
using namespace std;
// void summation(int i,int n,int sum){
//     if(i>n){
//         cout<<sum<<endl;
//         return;
//     }
//     summation(i+1,n,sum+i);
// }

int sumf(int n){
if(n==1){
    return 1;
}
return n+sumf(n-1);
}
int main(){
    int n;
    cin>>n;
    // summation(1,n,0);
    cout<<sumf(n);
}