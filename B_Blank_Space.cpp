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

        vector<int> a(n);  
        for(int i=0;i<n;i++)
        {
            cin>>a[i];
        }
        int count=0;
        int max0=0;    
        for(int i=0; i<n;i++)
        {
            if(a[i]==0)
            {
                count++;
                max0=max(count,max0);
            }
            else{
                count=0;
            }
            
        }
        cout<<max0<<endl;


    }
}