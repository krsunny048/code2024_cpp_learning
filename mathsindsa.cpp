// #include<iostream>
// #include<string>
// using namespace std;

// string isprime(int n){
//     for(int i=2;i*i<=n;i++){
//         if(n%i==0){
//             return "nonprime";
//         }
//     }
//     return "prime";
// }

// int main(){
//     int n;
//     cin>>n;
//     cout<<isprime(n);
// }


// #include<iostream>
// using namespace std;
// int countprime(int n){
// int x=0;
// for(int i=2;i<n;i++){
//     int count=0;
//     for(int j=2;j*j<=i;j++){
//        if(i%j==0){
//         count++;
//        }
//     }
//     if(count==0){
//         x++;
//     }
// }return x;

// }

// int main(){
//     int n;
//     cin>>n;
//     cout<<countprime(n);
// }
// #include<iostream>
// #include<vector>
// using namespace std;

// int main(){
//     int n;
//     cin>>n;
//     int count=0;
//     vector<bool> is(n+1,true);
//     for(int i=2;i<n;i++){
//        if(is[i]){
//          count++;
//        }
//        for(int j=i*2;j<n;j=j+i){
//         is[j]=false;
//        }
//     } cout<<count;
// }
// #include<iostream>
// #include<vector>
// using namespace std;

// int main(){
// int a,b;
// cin>>a>>b;
// if(a<b){
//     while(a!=1){
//         if(a%a==0 && b%a==0){
//             cout<<a;
//             return 0;                //gcd by general approach
//         }a--;
//     }
// }else{
//     while(b!=1){
//         if(b%b==0 && a%b==0){
//             cout<<b;return 0;
//         }b--;
//     }
// }
// }

// #include<iostream>
// using namespace std;
//  int gcd(int a,int b){
// if(a==b) return a;
//  if(a==0){
//     return b;
//  }
// if(b==0){
//     return a;
// }
// if(a>b){
//     return gcd(a-b,b);
//  }else{
//     return gcd(a,b-a);             //gcd by euclid
//  }
//  }
// int main(){
//     int a,b;
//     cin>>a>>b;
//     int x;
//     cout<<gcd(a,b);
// }