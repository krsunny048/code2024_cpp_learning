#include <iostream>
using namespace std;
int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int n, s, m;
        cin >> n >> s >> m;
        int l, r, mn, mx,count=0;
        




        for (int i = 0; i < n; i++)
        {
            cin >> l >> r;
            if (i == 0)
            {
                mn = min(l, r);
                mx = max(l, r);
                if (mn >= s)
                {
                    count++;
                }
            }
            mn = min(l, r);
            if (mn - mx == s)
            {
                count++;
            }
            mx = max(l, r);
            if (i == n - 1)
            {
                mn = min(l, r);
                if (mn - mx == s)
                {
                    count++;
                }
                else
                {
                    mx = max(l, r);
                }
                if (m - mx == s)
                {
                    count++;
                }
            }
        }if(count>0){
            cout<<"yes"<<endl;
        }else{
            cout<<"no"<<endl;
        }
    }
}
