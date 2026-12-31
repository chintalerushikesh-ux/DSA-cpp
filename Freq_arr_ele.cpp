#include<iostream>
using namespace std;

int main()
{
    int a[100], n, c;

    cin>>n;
    for(int i=0; i<n; i++)
        cin>>a[i];

    for(int i=0; i<n; i++)
    {
        c=1;
        if(a[i]==-1) continue;

        for(int j=i+1; j<n; j++)
            if(a[i]==a[j])
            {
                c++;
                a[j]=-1;
            }

        cout<<a[i]<<" = "<<c<<endl;
    }
    return 0;
}
