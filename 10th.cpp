#include <iostream>
using namespace std;

int main()
{
    int a[100], n, found = 0;

    cout << "Enter array size: ";
    cin >> n;

    cout << "Enter elements:\n";
    for(int i = 0; i < n; i++)
        cin >> a[i];

    cout << "Duplicate elements are:\n";

    for(int i = 0; i < n; i++)
    {
        int count = 0;

        for(int j = 0; j < i; j++)
        {
            if(a[i] == a[j])
                count++;
        }

        if(count == 0)
        {
            for(int j = i + 1; j < n; j++)
            {
                if(a[i] == a[j])
                {
                    cout << a[i] << " ";
                    found = 1;
                    break;
                }
            }
        }
    }

    if(found == 0)
        cout << "No duplicate elements.";

    return 0;
}
