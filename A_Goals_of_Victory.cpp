#include<bits/stdc++.h>
using namespace std;
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin>>t;

    while(t--)
    {
        int n;
        cin>>n;

        vector<int> a(n);
        int sum=0;
        for(int i=0;i<n-1;i++)
        {
            cin>>a[i];
            sum+=a[i];
        }
        if(sum>0)
        {
            cout<<-abs(sum)<<endl;
        }
        else if(sum==0)
        {
            cout<<0<<endl;
        }
        else
        {
            cout<<abs(sum)<<endl;
        }


    }
    return 0;
}