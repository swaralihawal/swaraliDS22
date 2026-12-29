
#include<iostream>
using namespace std;

int main()
{
    int a[100], n, count;

    cout<<"Enter array size: ";
    cin>>n;

    cout<<"Enter elements:\n";
    for(int i=0;i<n;i++)
        cin>>a[i];

    for(int i=0;i<n;i++)
    {
        bool visited=false;

        for(int j=0;j<i;j++)
        {
            if(a[i]==a[j])
                visited=true;
        }

        if(!visited)
        {
            count=0;

            for(int j=0;j<n;j++)
            {
                if(a[i]==a[j])
                    count++;
            }

            cout<<a[i]<<" occurs "<<count<<" times\n";
        }
    }

    return 0;
}
