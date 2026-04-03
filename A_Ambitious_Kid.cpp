#include<bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;
    int ans=INT_MAX;
    vector<int> arr(n);
    int a=0;
    int sum=0;
    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];

        if(arr[i]==0)
        {
            a=1;
        }
        ans=min(ans,abs(arr[i]));
    }
    

    if(a==1)
    {
        cout<<0<<endl;
    }
    else
    {
        cout<<ans<<endl;
    }
    
    return 0;   

}