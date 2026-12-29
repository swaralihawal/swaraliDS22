
#include<iostream>
using namespace std;

int main()
{
    int a[5];
    int largest, second;
    bool found=false;

    cout<<"Enter 5 elements:\n";
    for(int i=0;i<5;i++)
        cin>>a[i];

    largest=a[0];

    for(int i=1;i<5;i++)
    {
        if(a[i]>largest)
            largest=a[i];
    }

    for(int i=0;i<5;i++)
    {
        if(a[i]<largest)
        {
            if(!found || a[i]>second)
            {
                second=a[i];
                found=true;
            }
        }
    }

    if(found)
        cout<<"Second largest = "<<second;
    else
        cout<<"Second largest element does not exist";

    return 0;
}
