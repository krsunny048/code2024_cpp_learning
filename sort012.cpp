// #include <iostream>
// #include <vector>
// using namespace std;
// int main()
// {
//     vector<int> arr = {2, 0, 1, 0, 2, 1, 0, 2, 0, 1, 2};
//     int n =arr.size();
//     int c0 = 0, c1 = 0, c2 = 0;
//     for (int i = 0; i < n; i++)
//     {
//         if (arr[i] == 0)
//         {
//             c0++;
//         }
//         else if (arr[i] == 1)
//         {
//             c1++;
//         }
//         else
//         {
//             c2++;
//         }
//     }
//    for(int i=0;i<c0;i++){
//     arr[i]=0;
//    }
//    for(int i=0;i<c1;i++){
//     arr[i+c0]=1;
//    }
//   for(int i=0;i<c2;i++){
//     arr[i+c0+c1]=2;
//   }
// for (int i = 0; i < n; i++){
//     cout<<arr[i]<<" ";
// }

// }


#include <iostream>
#include <vector>
using namespace std;
int main()
{
    vector<int> arr{2, 0, 1, 0, 2, 1, 0, 2, 0, 1, 2};
//     int n =arr.size();
//     int c0=0,c2=n-1;
//     for (int i = 0; i < n; i++)
//     {
//       if(arr[i]==0){
//         arr[c0]=0;
//         c0++;
//       }
//       if(arr[i]==2){
//         arr[n-1]=2;
//         c2--;
//       }
//     }
// for (int i = 0; i < n; i++){
//     cout<<arr[i];
 arr.push_back(45);
 for (int i = 0; i < arr.size(); i++)
 {
 cout<< arr[i]; /* code */
 }
 


    }