// #include<iostream>
// using namespace std;
// int main(){
//     int a,b;
//     a=4,b=4;      //bitwise
//     cout<<(a>>1);
//     return 0;
// }

// #include <iostream>
// using namespace std;
// int main()
// {
//     int x, m, count=0;
//     cout << "enter the number" << endl;
//     cin >> x;
//     while (x > 1)
//     {
//         m = x % 2;
//         if (m == 1)
//         {                                       //power of 2
//             count++;
//         }
//         x = x / 2;
//     }
//     if (count>0)
//     {
//         cout << "not power of 2" << endl;
//     }
//     else
//         cout << "power of 2" << endl;
// }

// #include <iostream>
// using namespace std;
// int main()
// {
//     int x,y;
//     cout << "enter the number" << endl;
//     cin >> x;
//     y=x<<1;
//     if((x&y)==0)              //power of 2 by bit
// {
//     cout<<"power of 2"<<endl;
// }
// else
// cout<<"not power of 2"<<endl;

// }

// #include <iostream>
// using namespace std;
// int main()
// {
//     int x = 234, pow = 100, num = 0;
//     while (x != 0)
//     {
//         num = num + ((x % 10) * pow); // reverse number
//         pow = pow / 10;
//         x = x / 10;
//     }
//     cout << num << endl;
//}

// #include<iostream>
// #include <climits>
// using namespace std;
// int main(){
//     int x,arr[]={34,12,56,9,59,89,67,5,29,46,78,90,};
//     int smallest=INT_MAX;
//     for(int i=0;i<12;i++){
//         if(arr[i]<smallest){
//             smallest=arr[i];
//         x=i;
//         }

//     }
// cout<<x<<endl;
// }

// #include<iostream>
// using namespace std;
// int lsearch(int arr[],int target){
// for(int i=0;i<7;i++){
// if(arr[i]==target){
// return i;

// }
// }return -1;
// }                              // liner search
// int main(){
// int arr[]={23,44,56,78,54,31,90};
// int target=54;
// cout<<lsearch(arr,target);
// }
// #include <iostream>
// using namespace std;
// int main()
// {
//     int i, arr[] = {1, 2, 3, 4, 1, 2, 3, 4, 5, 1, 2, 3, 4};
//     for (int i = 0; i < 13; i++)
//     {
//         int flag = 1;
//         for (int j =0; j < 13; j++)
//         {
//             if (i!=j&&arr[i] == arr[j])       //printing unique number
//             {
//                 flag = 0;

//             }
//         }
//         if (flag == 1)
//         {
//             cout << arr[i] << endl;
//         }
//     }
// }

// #include<iostream>
// #include<vector>
// using namespace std;
// int main(){
//     vector<int>vec={4,7,34};
//     cout<<vec[2]<<endl;
// }

// #include <iostream>
// #include <climits>
// using namespace std;
// int main()
// {
//     int maxsum=INT_MIN,arr[] = {3, -4, 5, 4, -1, 7, -8};
//     for (int st = 0; st < 7; st++)
//     { int sum=0;
//         for (int end = st; end < 7; end++)
//         {                                               //maxsubarray
//              sum+=arr[end];
//              maxsum=max(sum,maxsum);
//             }
//         }cout<<maxsum;
//     }

// #include <iostream>
// #define x  (sizeof(arr)/sizeof(int))
// using namespace std;
// int main(){
//     int count=0,arr[]={3,1,4,2,2,3,2,2,1,2};
//     for(int i=0;i<x;i++){
//         for(int j=i+1;j<x;j++){
//          if(arr[i]==arr[j]){
//             count ++;
//          }
//         }if(count>=x/2){
// cout<<arr[i]<<endl;
// cout<<count;
// break;
//         }
//     }
// }

// #include<iostream>
// using namespace std;
// int main(){
//     int n,count=0;
//     cin>>n;
//     for(int i=2;i<n;i++){
//         if(n%i==0){
//             cout<<"not prime";
//             break;
//         }else{
//             count++;
//         }
//     }if(n==2 or count>0){
//         cout<<"prime";
//     }
//     else{
//         cout<<"not prime";
//     }
//     }
// #include<iostream>
// using namespace std;
// int main(){
//     int x,n,pow=1;
//     cout<<"enter the number";
//     cin>>x;                           //power cal
//     cout<<"enter the power";
//     cin>>n;
//     for(int i=0;i<n;i++){
//     pow=pow*x;
//     }
//     cout<<pow;
// }

// #include<iostream>
// #include<climits>
// using namespace std;
// int main(){
//     int arr[]={7,1,2,-3,4,6,0,5,9,3};
//     int min=INT_MAX;
//     int x;
//     for(int i=0;i<(sizeof(arr)/sizeof(int));i++){
//         if(arr[i]<min){
//             min=arr[i];
//             x=i;                                  //max profit problem
//         }
//     }
//     int max=INT_MIN;
//   for(int j=x+1;j<(sizeof(arr)/sizeof(int));j++){
//     if(arr[j]>max){
//         max=arr[j];
//     }
//   }cout<<max-min;
// }

// #include<iostream>
// #define n (sizeof(arr)/sizeof(int))
// using namespace std;
// int main(){
//     int maxw=0,arr[]={1,8,6,2,5,4,8,3,7};
//     for(int i=0;i<n;i++){
//         for(int j=1;j<n;j++){
//             if(arr[i]>arr[j]){                                  //max water
//              maxw=max(maxw,(arr[i]-(arr[i]-arr[j]))*(j-i));
//             }else{
//                 maxw=max(maxw,(arr[j]-(arr[j]-arr[i]))*(j-i));
//             }
//         }
//     }
//      cout<<maxw;
// }

// #include<iostream>
// #include<climits>
// #define n (sizeof(arr)/sizeof(int))
// using namespace std;
// int main(){
// int x, maxw=INT_MIN,arr[]={8,1,6,2,5,4,3,7};
// for(int i=0;i<n;i++){
//     if(arr[i]>maxw){
//         maxw=arr[i];
//         x=i;
//     }
// }
// int w,ht,area, maxw1=0;
// for(int i=0;i<x;i++){                                      //max water
// w=x-i;
// ht=arr[i];
// area=w*ht;
// maxw=max(maxw,area);
// }
// for(int i=x+1;i<n;i++){
// w=i-x;
// ht=arr[i];
// area=w*ht;
// maxw=max(maxw,area);
// }
// cout<<maxw;
// }

// #include<iostream>
// #define n (sizeof(arr)/sizeof(int))
// using namespace std;
// int main(){
// int lp=0,arr[]={1,8,6,2,5,4,8,3,7},rp=n-1,maxw=0;
// while(lp<rp){
//     int w,ht,area;
//     w=rp-lp;                                         //max water
//     ht=min(arr[lp],arr[rp]);
//     area=w*ht;
//     maxw=max(maxw,area);
//     arr[lp]<arr[rp]?lp++:rp--;              //important way
// }
// cout<<maxw;
// }

// #include <iostream>
// #define n arr.size()
// #include<vector>
// using namespace std;
// int maxwater(vector<int> arr)
// {
//     int lp = 0, rp = n - 1, maxw = 0;
//     while (lp < rp)
//     {
//         int w, ht, area;
//         w = rp - lp;
//         ht = min(arr[lp], arr[rp]);
//         area = w * ht;
//         maxw = max(maxw, area);
//         arr[lp] < arr[rp] ? lp++ : rp--;
//     }
//     return maxw;
// }
// int main(){
//     vector<int>arr={1,8,6,2,5,4,8,3,7};
//     cout<<(maxwater(arr));
// }

// #include <iostream>
// #define n (sizeof(arr) / sizeof(int))
// using namespace std;
// int main()
// {
//     int arr[] = {1, 2, 3,4},arr1[n];
//     for (int i = 0; i < n; i++)
//     {int num=1;
//         for (int j = 0; j < n; j++)            //brute force approach
//         {
//             if (i!=j)
//             {num*=arr[j];
//             }
//         }arr1[i]=num;
//     }for(int k=0;k<n;k++){
//          cout<<arr1[k]<<endl;
//     }
// }

// #include<iostream>
// using namespace std;
// int main(){
//     int arr[]={1,3,5,7,9,2,4,6,8};
//     int* ptr=arr;                           //arr point to the first element of array
//     for(int i=0;i<9;i++){
//         cout<<*ptr;
//         ptr++;
//     }
// }
// #include<iostream>
// #define n (sizeof(arr) / sizeof(int))
// using namespace std;
// int main(){
//     int arr[]={1,3,5,7,8,9,10,11,12};
//    int target=7,st=0,end=n-1;
//    while(st<=end){
//    int mid=(st+end)/2;
// if(target>arr[mid]){
//     st=mid+1;
// }                                            //binary search
// else if(target<arr[mid]){
//     end=mid-1;
// }else{
//  cout<<mid;
//     return 0;}}                            // using return 0  (to solve the problem that was occuring)
// cout<<-1;
// return 0;
// }

// #include <iostream>
// #define n (sizeof(arr) / sizeof(int))
// using namespace std;
// int main()
// {
//     int arr[] = {4, 5, 6, 7, 8, 9, 0, 1, 2, 3};
//     int st = 0, end = n - 1, tar = 2, mid;
//     while (st <= end)
//     {
//         mid = st + ((end - st) / 2);
//         if (arr[mid] == tar)
//         {
//             cout << mid;
//             return 0;
//         }
//         if (arr[st] < arr[mid])
//         {
//             if (arr[st] < tar && tar < arr[mid])
//             {                                                   //rotated sorted array
//                 end = mid - 1;
//             }
//             else
//             {
//                 st = mid + 1;
//             }
//         }

//         else
//         {
//             if (arr[mid] < tar && tar < arr[end])
//             {
//                 st = mid + 1;
//             }
//             else
//             {
//                 end = mid - 1;
//             }
//         }
//     }cout<<-1;
// }

// #include<iostream>
// #define n (sizeof(arr) / sizeof(int))
// using namespace std;
// int main(){
//     int arr[]={2,4,6,8,9,7,5,3,1,0};
//     int st=1,end=n-2;
//     while(st<=end){
//     int mid=st+(end-st)/2;
//     if(arr[mid-1]<arr[mid]&&arr[mid]>arr[mid+1]){            //using && operator dont do  comparison
//         cout<<mid;
//         return 0;
//     }
//     if(arr[mid-1]<arr[mid]){
//         st=mid+1;
//     }
// else{
//     end=mid-1;
// }
//     }
//     cout<<-1;
//     return 0;
// }

// #include<iostream>
// using namespace std;
// int main(){
//     int t;
//     cin>>t;
//     for(int i=0;i<t;i++){
//     int a,b;
//     cin>>a>>b;
//     cout<<(b-a)<<endl;
//     }
// }

// #include<iostream>
// using namespace std;
// int main(){
//     int t;
//     cin>>t;
//     for(int i=0;i<t;i++){
//         int n;
//         cin>>n;
//         int arr[n];
//         for(int i=0;i<n;i++){
//             cin>>arr[i];
//         }
//     }

//     }

// #include<iostream>
// using namespace std;
// int main(){
//     int t;
//     cin>>t;
//     for(int i=0;i<t;i++){
//       int n,sum=0;
//       cin>>n;
//       int arr[n];
//       for(int i=0;i<n;i++){
//         cin>>arr[i];}
//         for(int i=0;i<n;i++){
//         if(i==0 || i%2==0){
//             sum=sum+arr[i];
//         }else{
//             sum=sum-arr[i];
//         }
//       }cout<<sum<<endl;
//     }

// }

// #include <iostream>
// using namespace std;
// int main()
// {
//     int t;
//     cin >> t;
//     for (int i = 0; i < t; i++)
//     {
//         int x, y, k;
//         cin >> x >> y >> k;
//         if (x < y)
//         {
//             if (y == k)
//             {
//                 cout << 2 << endl;
//             }
//             if ()
//         }
//     }
// }

// #include <iostream>
// #include<climits>
// using namespace std;
// int main()
// {
//     int t;
//     cin >> t;
//     for (int i = 0; i < t; i++){
//     int n;
//     cin>>n;
//     int arr[n];
//     for(int i=0;i<n;i++){
//         cin>>arr[i];
//     }
//     int maxi=INT_MIN,x=0;
//     for(int i=0;i<n;i++){
//         if(arr[i]>=maxi){
//         maxi=arr[i];
//         x=i;
//         }
//     }
//     if(n%2==0){
//      cout<<maxi+n/2<<endl;
//     }else{if(x%2==0){
//         cout<<maxi+((n/2)+1)<<endl;}
//         else{ cout<<maxi+(n/2)<<endl;}
//     }
//     }}

// #include<iostream>
// using namespace std;
// int main(){
//     int t;
//     cin>>t;
//     for(int i=0;i<t;i++){
//         int a,b;
//         cin>>a>>b;
//     if(a==0){
//         if(b%2!=0){
//             cout<<"no"<<endl;
//         }else{
//             cout<<"yes"<<endl;
//         }
//     }
//    else if(b==0){
//        if(a%2!=0){
//             cout<<"no"<<endl;
//         }else{
//             cout<<"yes"<<endl;
//         }
//     }
//    else if(a%2==0){
//             cout<<"yes"<<endl;
//     }
//    else{
//             cout<<"no"<<endl;
//    }
//      }
// }
// #include <iostream>
// #include<vector>
// using namespace std;
// void solve(){
//     long long n;
//     cin>> n;
//     vector<int> a(n);
//     for(int i =0 ; i<n ; i++)
//     cin>>a[i];
//     int cnt=0,cnt1=0;
//     int maxi = -1;
//     for(int i =0 ; i<n ; i+=2){
//         maxi = max(maxi,a[i]);
//         cnt++;
//     }
//     int maxi1=-1;
//     for(int i =1 ; i<n ; i+=2){
//         maxi1 = max(maxi1,a[i]);
//         cnt1++;
//     }

//     int even = n/2 + n%2;
//     cout<<max((maxi+cnt),(maxi1+cnt1))<<endl;
// }

// int main() {
// 	int t;
// 	cin>> t;
// 	while(t--){
// 	    solve();

// 	}
//  return 0;
// }

// #include<iostream>
// using namespace std;
// int main(){
//     int t;
//     cin>>t;
//     while(t--){
//         int l,r;
//         cin>>l>>r;
//         int count=0;
//         int i=l;
//         while(i<=r-2){
//             if(i%2!=0 && (i+1)%2==0 && (i+2)%2!=0){
//              count++;
//              i=i+3;
//             }else{
//                 i=i+1;
//             }
//         }cout<<count;
//     }
// }

// #include<iostream>
// using namespace std;

// int main(){
//     int t;
//     cin>>t;
//     while(t--){
//         int l,r;
//         cin>>l>>r;
//         int sum=0,count=0,i=l;
//         while(i<=r){
//             sum=sum+1;
//             i=i+sum;
//             count++;
//         }cout<<count<<endl;
//     }
//     }
// #include<iostream>
// using namespace std;
// int main(){
//     int t;
//     cin>>t;
//     while(t--){
//         int n;
//         cin>>n;
//         int arr[n];
//         int i;
//         for( i=0;i<n;i++){
//             cin>>arr[i];
//         }
//         if(n==2){ i=0;
//             if(arr[i+1]==arr[i]+1){           //simple logic
//                 cout<<"no"<<endl;
//             }
//             else if(arr[i]==arr[i+1]){
//                 cout<<"no"<<endl;
//             }else{
//                 cout<<"yes"<<endl;
//             }
//         }
//          else{
//             cout<<"no"<<endl;
//          }

//         }
//     }
// #include<iostream>
// using namespace std;
// int main(){
//     int t;
//     cin>>t;
//     while(t--){
//         int n,k;
//         cin>>n>>k;
//         if(k==1){
//             cout<<n<<endl;
//             continue;
//         }                                //good question to understand the time complexity
//      if(n<k){
//         cout<<n<<endl;
//      } else{
//         int rem=0;
//         while(n>0){
//             rem=rem+(n%k);
//             n=n/k;
//         }cout<<rem<<endl;
//      }
//     }
// }

// #include<iostream>
// using namespace std;
// int main(){
//     int t;
//     cin>>t;
//     while(t--){
//         int n,k;
//         cin>>n>>k;
//         int arr[n];
//         for(int i=0;i<n;i++){
//             cin>>arr[i];
//         }

//         int rgold=0,count=0;
//         for(int i=0;i<n;i++){
//             if(arr[i]!=0  && arr[i]>=k){
//               rgold=rgold+arr[i];
//             }
//             if(arr[i]==0 && rgold >0){
//                 rgold--;
//                 count++;
//             }
//         }cout<<count<<endl;

//     }

//     }

// #include<iostream>
// using namespace std;
// int main(){
//     int t;
//     cin>>t;
//     while(t--){
//         int n,k;
//         cin>>n>>k;
//         int x,y;
//       if(n%2==0){
//         if((n-k)%2==0){
//             x=(n-k)/2;
//             y=(n/2)-x;
//         }else{
//             x=(n-k)/2+1;
//             y=(n/2)-x;
//         }
//       }else{
//           if((n-k)%2==0){
//             x=(n-k)/2;
//             y=((n/2)+1)-x;
//         }else{
//             x=(n-k)/2+1;
//             y=((n/2)+1)-x;
//         }
//       }
//        if(y%2==0){
//         cout<<"yes"<<endl;
//        }else{
//         cout<<"no"<<endl;
//        }
//     }
// }

// #include<iostream>
// #define ll long long
// using namespace std;
// int main(){
//     ll t;
//     cin>>t;
//     while(t--){
//         ll n,i;
//         cin>>n;
//         ll arr[n];
//         for(i=0;i<n;i++){
//           cin>>arr[i];
//         }ll sum=0,x;
//         if(n==2){
//          cout<<arr[1]-arr[0]<<endl;
//          continue;
//         }
//        for( i=0;i<n-2;i++){
//            sum=sum+arr[i];
//        }
//         x=arr[n-1]-(arr[n-2]-sum);
//         cout<<x<<endl;
//     }
//     }

// #include<iostream>
// using namespace std;
// int main(){
//     int t;
//     cin>>t;
//     while(t--){
//         int n,x,y;
//         cin>>n>>x>>y;
//         int m;
//         m=min(x,y);
//         if(n%m==0){
//             cout<<n/m<<endl;
//         }else{
//             cout<<(n+m)/m<<endl;
//         }
//     }
// }

// #include<iostream>
// using namespace std;
// int main(){
//     int t;
//     cin>>t;
//     while(t--){
//      int n;
//      cin>>n;
//      char arr[n][4];
//      for(int i=0;i<n;i++){
//      for(int j=0;j<4;j++){
//         cin>>arr[i][j];
//      }
//      }

//      for(int i=n-1;i>=0;i--){
//         for(int j=0;j<4;j++){
//             if(arr[i][j]=='#'){
//                 cout<<j+1<<" ";
//             }
//         }
//      }cout<<endl;
// }
// }

// #include <iostream>
// #include<vector>
// #include<climits>
// #define ll long long
// using namespace std;
// int main()
// {
//     ll t;
//     cin >> t;
//     while (t--)
//     {
//         ll n, m;
//         cin >> n >> m;
//         vector<ll> arr(n);

//         for(int i=0;i<n;i++){
//             cin>>arr[i];
//         }
//         for (int j= 0; j < m; j++)
//         {
//             ll l, r,maxi=LLONG_MIN;
//             char c;
//             cin >> l >> r >> c;
//             for (int i = 0; i < n; i++)
//             {
//                 if (l <= arr[i] && arr[i] <= r)
//                 {
//                     if (c == '+')
//                     {
//                         arr[i] = arr[i] + 1;
//                     }
//                     else
//                     {
//                         arr[i] = arr[i] - 1;
//                     }
//                 }
//                  maxi=max(arr[i],maxi);
//             }
//             cout<<maxi<<" ";
//         }
//      cout<<endl;
//      }

//     }

// #include<iostream>
// #include<string>
// using namespace std;
// int main(){
//     int t;
//     cin>>t;
//     while(t--){
//         int n,m;
//         cin>>n>>m;
//         string s;
//         cin>>s;

//     }

// }
// #include<iostream>
// using namespace std;
// int main(){
//     int t;
//     cin>>t;
//     while(t--){
//         int n,m;
//         cin>>n>>m;
//         if(n<m){
//             cout<<"no"<<endl;
//         }else{
//             if((n%2==0 && m%2==0) || (n%2!=0 && m%2!=0)){
//                 cout<<"yes"<<endl;
//             }
//             else {
//                 cout<<"no"<<endl;
//             }
//         }

//     }
// }

// #include<iostream>
// #define ll  long long
// using namespace std;
// int main(){
//     ll t;
//     cin>>t;
//     while(t--){
//         ll n;
//         cin>>n;
//         ll arr[n],i;
//         for(i=0;i<n;i++){
//             cin>>arr[i];
//         }
//         for(int i=0;i<n;i++){
//         if(n==1){
//             cout<<arr[i];
//         }
//         }
//     }

// }
// #include<iostream>
// using namespace std;
// int main(){
//     int t;
//     cin>>t;
//     while(t--){
//         int n,a,b;
//         cin>>n>>a>>b;
//         if(b>2*a){
//             cout<<n*a<<endl;                //yogurt
//         }else{
//             if(n%2==0){
//                 cout<<(n/2)*b<<endl;;
//             }else{
//                 cout<<(n/2)*b + a<<endl;
//             }
//         }
//     }
// }

// #include<iostream>
// // #include<string>
// #include<cmath>
// using namespace std;
// int main(){
//     int t;
//     cin>>t;
//     while(t--){
//     int n;
//     cin>>n;
//     string s;
//     cin>>s;
//     if(n==sqrt(n)*sqrt(n)){

//     }else{
//         cout<<"no"<<endl;
//     }
//     }

// }

// #include <iostream>
// using namespace std;
// int main()
// {
//     int t;
//     cin >>t;
//     while(t--)
//     {
//         int n, m, k;
//         cin >> n >> m >> k;
//         if(k>n && k>m){
//             cout<<n*m<<endl;
//         }else if(k<=n && k<=m){
//             cout<<k*k<<endl;
//         }else{
//             if(n<m){
//                 cout<<n*k<<endl;;
//             }else{
//                 cout<<m*k<<endl;
//             }
//         }
//     }
// }

// #include<iostream>
// using namespace std;
// int main(){
//     int t;
//     cin>>t;
//     while(t--){
//         int n;
//         cin>>n;
//         int arr[n];
//         for(int i=0;i<n;i++){
//             cin>>arr[i];
//         } 
//            int count=0,x=arr[0],y=arr[0];
//         for( int i=1;i<n;i++){
//            if(arr[i]==x-1){
//                x=arr[i];
//            }else if(arr[i]==y+1){
//              y=arr[i];
//            }else{
//             count++;
//            }
//             }
//         if(count>0){
//             cout<<"no"<<endl;
//         }else{
//             cout<<"yes"<<endl;
//         }
// }}

// #include<iostream>
// #include<string>
// using namespace std;
// int main(){
//     int t;
//     cin>>t;
//     while(t--){
//     string s;
//     cin>>s;
//     if(s[0]==49 && s[1]==48){
//     if(s.length()==3 && s[2]>=50){
//         cout<<"yes"<<endl;
//     }else if(s.length()>3 && s[2]>=49){
//         cout<<"yes"<<endl;
//     }else{
//         cout<<"no"<<endl;
//     } }else{
//         cout<<"no"<<endl;
//     }
// }
// }

// #include<iostream>
// #include<string>
// using namespace std;

// char check(string s){
//     if(s.substr(0,2)=="10"){
//     if(s.length()==3 && s[2]>='2'){
//        return "yes";
//     }else if(s.length()>3 && s[2]>='1'){        
//         return "yes";
//     }else{
//         return "no";
//     }
//     }
//     else{
//          return "no";
//     }
// }
// int main(){
//     int t;
//     cin>>t;
//     while(t--){
//     string s;
//     cin>>s;
//     cout<<check(s)<<endl;
//     }
//     }
// #include <iostream>
// using namespace std;
// int main()
// {
//     int t;
//     cin >> t;
//     while (t--)
//     {
//         int n, s, m;
//         cin >> n >> s >> m;
//         int count=0;
//         for (int i = 0; i < n; i++)
//         {int l, r, mn, mx;
//             cin >> l >> r; 
//             mn = min(l, r);
                
//             if (i == 0)
//             {
              
//                 if (mn >= s)
//                 {
//                     count++;
//                 }mx = max(l, r);
//             }
//             if(i>=1 && i<=n-2){
//             if (mn - mx >= s)
//             {
//                 count++;
//             }
//             mx = max(l, r);}
//             if (i == n - 1)
//             {
//                 if (mn - mx >= s)
//                 {
//                     count++;
//                 }
//                 mx=max(l,r);
//                 if (m - mx >= s)
//                 {
//                     count++;
//                 }
//             }
//         }if(count>0){
//             cout<<"yes"<<endl;
//         }else{
//             cout<<"no"<<endl;
//         }
//     }
// }1

// #include <iostream>
// using namespace std;
// int main()
// {
//     int t;
//     cin >> t;
//     while (t--)
//     {
//         int n, s, m;
//         cin >> n >> s >> m;
//         int arr[2*n];
//         int l,r;
//         cin>>l>>r;
//         for (int i = 0; i <2*n; i=i+2){
//              arr[i]=l;
//              arr[i+1]=r;
//         }
//        if(arr[i]>=s){
//         cout<<"yes"<<endl;
//        }
//        if((m-arr[2*n-1])>=)


//     }
    
//     }
// #include <iostream>
// #include<vector>
// #include<climits>
// #define ll long long
// using namespace std;
// int main()
// {
//     ll t;
//     cin >> t;
//     while (t--)
//     {
//         ll n, m;
//         cin >> n >> m;
//         vector<ll> arr(n);
//         vector<ll> arr1(m);

//         for(int i=0;i<n;i++){
//             cin>>arr[i];
//         }
//        ll maxi=LLONG_MIN;
//         for(int i=0;i<n;i++){
//             maxi=max(arr[i],maxi);
//         }


//         for (int j= 0; j < m; j++)
//         {
//             ll l, r;
//             char c;
//             cin >>c>> l >> r;
//                 if (l <= maxi && maxi<= r)
//                 {
//                     if (c == '+')
//                     {
//                         maxi = maxi + 1;
//                     }
//                 }
//                 if (l <= maxi && maxi <= r){
//                     if(c =='-'){
//                         maxi=maxi-1;
//                     }
//                 }
//                 arr1[j]=maxi;
//             }
  
//      for(int i = 0; i < m; i++){
//         cout<<arr1[i]<<" ";
//      }cout<<endl;

//     }
// }
// #include<iostream>
// #include<string>
// #include<cmath>
// using namespace std;
// int main(){
//     int t;
//     cin>>t;
//     while(t--){
//     int n;
//     string s;
//     cin>>n;
//     cin>>s;
// long long czero=0;
// for(int i=0;i<n;i++){
//   if(s[i]=='0'){
//     czero++;
//   }
// }
    
//  if(sqrt(n)*sqrt(n)==n){
//  if((sqrt(n)-sqrt(czero))==2){
//     cout<<"yes"<<endl;
//  }else{
//     cout<<"no"<<endl;
//  }
//     }else{
//         cout<<"no"<<endl;
//     }
//     }
// }
// #include<iostream>
// using namespace std;
// int main(){
// int arr[]={4,1,5,2,3};
// for( int i=0;i<5-1;i++){
// for(int j=i+1;j<5;j++){
//   if(arr[i]>arr[j]){
//     swap(arr[i],arr[j]);
//   }
// }
// }for(int i=0;i<5;i++){
//   cout<<arr[i];
// }
// }
// #include<iostream>
// using namespace std;
// int main(){
//   int t;
//   cin>>t;
//   while(t--){
//    int n,k;
//    cin>>n>>k;

//    if(k==0){
//     cout<<0<<endl;
//     continue;
//    }
//    if(k<=n){
//     cout<<1<<endl;
//     continue;
//    }
//    if(k>n && k<n*n){
//     int i=1,count=1;
//     k=k-n;
//     while(k>0){
//       k-=n-i;
//       count++;
//       if(k<=0) {break;}
//       else{
//       k-=n-i;
//       count++;
//       i++;}
//     }cout<<count<<endl;
//     continue;
//    }
//    if(k>=n*n){
//     cout<<2*n-1<<endl;
//    }}
//    return 0;}
// #include<iostream>
// #include<string>
// using namespace std;
// int main(){
//   int t;
//   cin>>t;
//   while(t--){
//     string s;
//     cin>>s;
//     int ca=0,cb=0;
//     for(int i=0;i<5;i++){
//       if(s[i]=='A'){
//         ca++;
//       }else{
//         cb++;
//       }
//     }if(ca>cb){
//       cout<<"A"<<endl;
//     }else{
//       cout<<"B"<<endl;
//     }
//   }
// }

// #include<iostream>
// using namespace std;
// int main(){
//  int t;
//  cin>>t;
// while(t--){
// int x,y,k;
// cin>>x>>y>>k;
// if(k%2==0){
// for(int i=1;i<k/2;i++){
//   cout<<x-i<<" ";
//   cout<<y;
//   cout<<endl;
//   cout<<x+i<<" ";
//   cout<<y;
//   cout<<endl;
// }
//  }else{
//   for(int i=1;i<=k/2;i++){              //done(think wisely without getting fade up)
//   cout<<x-i<<" ";
//   cout<<y;
//   cout<<endl;
//   cout<<x+i<<" ";
//   cout<<y;
//   cout<<endl;
// }
// cout<<x<<" ";
// cout<<y;
// cout<<endl;

//  }


// }}

// #include<iostream>
// #include<vector>
// #include<algorithm>
// using namespace std;
// int main(){
//   int t;
//   cin>>t;
//   while(t--){
//     int n;
//     cin>>n;
//     vector<int>arr(n);
//     for(int i=0;i<n;i++){
//       cin>>arr[i];
//     }
//     sort(arr.begin(),arr.end());
//     while(n>1){
    //   arr[0]=max(arr[0],arr[1]);
    //   arr.erase(arr.begin()+ 1);
    //   arr[n-2]=min(arr[n-2],arr[n-1]);        //it is okay you are deleting but see you need to update value of n otherwise it will carry original value of n
    //   arr.pop_back();
    //   n=n-2;
    // }
    //   cout<<arr[0]<<endl;
    // }
    // }

//     #include<iostream>
// #include<vector>
// #include<algorithm>
// using namespace std;
// int main(){
//   int t;
//   cin>>t;
//   while(t--){
//     int n;
//     cin>>n;
//     vector<int>arr(n);
//     for(int i=0;i<n;i++){
//       cin>>arr[i];
//     }
//     sort(arr.begin(),arr.end());
//     while(n>1){
//       arr[0]=(arr[0]+arr[1])/2;
//       arr.erase(arr.begin()+ 1);
//       n--;
//     }cout<<arr[0]<<endl;
//     }
//     }

// #include<iostream>
// #include<string>
// using namespace std;
// int main(){
//   int t;
//   cin>>t;
//   while(t--){
//   int n;
//   cin>>n;
//   string s;
//   cin>>s;
//   int x=s.length();
//   if(x<2){
//     cout<<"no"<<endl;
//   }
//   if(x>=2){
//     if(s[0]==s[x-1]){
//       cout<<"no"<<endl;
//     }else{
//       cout<<"yes"<<endl;
//     }
//   }
// }}
// 

// #include<iostream>
// #include<algorithm>
// #include<climits>
// #include<vector>
// using namespace std;
// int main(){
//   int t;
//   cin>>t;
//   while(t--){
//     int n;
//     cin>>n;
//     vector<int> arr(n);
//     for(int i=0;i<n;i++){
//       cin>>arr[i];
//     }
// sort(arr.begin(),arr.end());
//   int mx=INT_MIN,x=arr[0],c=0;
//   for(int i=0;i<n;i++) {
//     if(arr[i]==x){
//       c++;
//       mx=max(mx,c);
//     }else{
//       x=arr[i];
//       c=0;
//       c++;
//     }
//   }
//   cout<<n-mx<<endl;
//   }
// }

// #include<iostream>
// using namespace std;
// int main(){
//   int m=3,n=3;
//    int b[n]={2,5,6};
//   int a[m+n]={1,2,3,0,0,0};
 
//   int idx=m+n-1,i=m-1,j=n-1;
//   while(i>=0 && j>=0){
//     if(a[i]>b[j]){
//       a[idx]=a[i];
//       i--;
//       idx--;
//     }else{
//       a[idx]=b[j];
//       j--;
//       idx--;
//     }
//   }
//   for(int i=0;i<m+n;i++){
//     cout<<a[i];
//   }

// }

// #include<iostream>
// #include<vector>
// #include<algorithm>
// #include<climits>
// using namespace std;
// int main(){
//   int t;
//   cin>>t;
//   while(t--){
//     int n;
//     cin>>n;
//     vector<int> arr(n);
//    for(int i=0;i<n;i++){
//     cin>>arr[i];
//    }
//    int mx=INT_MIN,x;
//    for(int i=0;i<n;i++){
//     if(arr[i]>mx){
//       mx=arr[i];
//       x=i;
//     }
//    }
//     if(x%2==0){
//       cout<<mx<<endl;
//     }else{
//       int maxi=INT_MIN;
//       for(int i=0;i<n;i=i+2){
//        if(arr[i]>maxi){
//         maxi=arr[i];
//        }
//       }
//       cout<<maxi<<endl;
//     }
//   }
// }

// #include<iostream>
// #include<vector>
// using namespace std;
// int main(){
//   int t;
//   cin>>t;
//   while(t--){
//     int n;
//     cin>>n;
//     vector<int> num(5,0);
//     vector<char> vowel={'a','e','i','o','u'};
//     for(int i=0;i<n;i++){
//       num[i%5]++;
//     }

//     for(int i=0;i<5;i++){
//       for(int j=0;j<num[i];j++){
//         cout<<vowel[i];
//       }
//     }
//     cout<<endl;
//   }

// }

