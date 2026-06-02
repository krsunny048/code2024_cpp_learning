// #include <iostream>
// using namespace std;

// int main()
// {
//     int mat[3][4] = {{1, 3, 5, 7}, {10, 11, 16, 20}, {23, 30, 34, 60}};
//     int key=60;
//     for (int i = 0; i < 3; i++)
//     {
//         if(key>=mat[i][0] && key<=mat[i][3]){
//          for(int j=0;j<4;j++){
//             if(mat[i][j]==key){
//                 cout<<"found";
//                 return 0;
//             }
//          }

//         }
//     }cout<<"not found";
// }

#include <iostream>
using namespace std;

int main()
{
    int mat[4][4] = {{1, 3, 5, 7}, {10, 11, 16, 20}, {23, 30, 34, 60},{65,75,85,95}};
    int r=0;
    int c=0;
    for(int i=0;i<4/2;i++){
    while(c<4-i){
        cout<<mat[r][c]<<" ";
        c++;
    }r++;
    while(r<4-i){
        cout<<mat[r][c]<<" ";
        r++;
    }c--;
    while(c>=i){
        cout<<mat[r][c]<<" ";
        c--;
    }r--;
    while(r>i){
        cout<<mat[r][c]<<" ";
        r--;
    }c++;
    }


}

