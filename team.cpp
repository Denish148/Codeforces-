#include<iostream>
#include<vector>
using namespace std;
int main()
{
    int n;
    cin>>n;

    int cou=0;
    for(int i=0; i<n; i++)
    {
        int a,b,c,sum;
        cin>>a>>b>>c;
        sum=a+b+c;

        if(sum>=2)
        {
            cou++;
        }

    }

    cout<<cou<<endl;
}
