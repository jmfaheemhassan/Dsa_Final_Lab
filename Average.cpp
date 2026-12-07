
#include <iostream>
using namespace std;

int main()
{
    int n, m, sum = 0;

    cout << "Enter size of first array: ";
    cin >> n;

    int a[n];

    cout << "Enter elements of first array: ";
    for(int i = 0; i < n; i++)
    {
        cin >> a[i];
    }

    cout << "Enter size of second array: ";
    cin >> m;

    int b[m];

    cout << "Enter elements of second array: ";
    for(int i = 0; i < m; i++)
    {
        cin >> b[i];
    }

    
    int c[n + m];

    for(int i = 0; i < n; i++)
    {
        c[i] = a[i];
    }

    for(int i = 0; i < m; i++)
    {
        c[n + i] = b[i];
    }

    
    for(int i = 0; i < n + m; i++)
    {
        sum = sum + c[i];
    }

    
    double avg = (double)sum / (n + m);

    cout << "\nNew merged array: ";
    for(int i = 0; i < n + m; i++)
    {
        cout << c[i] << " ";
    }

    cout << "\nSummation = " << sum;
    cout << "\nAverage = " << avg;

    return 0;
}
