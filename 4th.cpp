#include <iostream>
using namespace std;

int main()
{
    int a[100], n, sum = 0;
    float avg;

    cout << "Enter array size: ";
    cin >> n;

    cout << "Enter elements:\n";
    for(int i = 0; i < n; i++)
    {
        cin >> a[i];
        sum += a[i];
    }

    avg = (float)sum / n;

    cout << "Sum = " << sum << endl;
    cout << "Average = " << avg << endl;

    return 0;
}
