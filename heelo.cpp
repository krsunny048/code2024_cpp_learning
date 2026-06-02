#include<iostream>
#include<algorithm>
#include<string>
using namespace std;
 int main(){
    int t;
    cin>>t;
    while(t--){
        string s;
        cin>>s;
        int count=0;
        for(int i=0;i<s.length()-1;i++){
            if(s[i]!=s[i+1]){
                count++;
                swap(s[i],s[i+1]);
            }
        }
        if(count>0){
        cout<<"yes"<<endl;
            cout<<s<<endl;
        }else{
        cout<<"no"<<endl;
        }

    }
 }