#include<iostream>
using namespace std;

int main()
{
    int a[100],n,ch,p,v;

    cout<<"Enter size: ";
    cin>>n;

    cout<<"Enter elements: ";
    for(int i=0;i<n;i++)
        cin>>a[i];

    do
    {
        cout<<"\n1.Insert 2.Delete 3.Sort 4.Update 5.Display 6.Exit";
        cout<<"\nEnter choice: ";
        cin>>ch;

        switch(ch)
        {
            case 1:
                cout<<"Enter position and value: ";
                cin>>p>>v;
                for(int i=n;i>p;i--)
                    a[i]=a[i-1];
                a[p]=v;
                n++;
                break;

            case 2:
                cout<<"Enter position: ";
                cin>>p;
                for(int i=p;i<n-1;i++)
                    a[i]=a[i+1];
                n--;
                break;

            case 3:
                for(int i=0;i<n;i++)
                    for(int j=i+1;j<n;j++)
                        if(a[i]>a[j])
                        {
                            v=a[i]; a[i]=a[j]; a[j]=v;
                        }
                break;

            case 4:
                cout<<"Enter position and value: ";
                cin>>p>>v;
                a[p]=v;
                break;

            case 5:
                cout<<"Array: ";
                for(int i=0;i<n;i++)
                    cout<<a[i]<<" ";
                cout<<endl;
                break;
        }
    }while(ch!=6);

    return 0;
}
