#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        int n;
        cin>>n;
        string s;
        cin>>s;
        int a=0,b=0;
        int maxr=0;
        for(int i=0; i<n; i++)
        {
            if(s[i] == '<')
            {
                a++;
                b=0;
                
            }
            else
            {
                b++;
                a=0;
            }
            maxr = max(maxr,max(a,b));
        }
        cout<<maxr+1<<endl;
    }
    return 0;
}