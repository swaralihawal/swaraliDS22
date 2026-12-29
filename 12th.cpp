
#include<iostream>
using namespace std;

int main()
{
    int a[5], even=0, odd=0;

    cout<<"Enter 5 elements:\n";
    for(int i=0;i<5;i++)
        cin>>a[i];

    for(int i=0;i<5;i++)
    {
        if(a[i]%2==0)
            even++;
        else
            odd++;
    }

    cout<<"Even elements = "<<even<<endl;
    cout<<"Odd elements = "<<odd;

    return 0;
}
