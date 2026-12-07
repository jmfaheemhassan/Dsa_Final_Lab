
#include <iostream>
#include <algorithm>
using namespace std;

int binary_search(int arr[], int n, int key, int &complexity)
{
    int low = 0, high = n - 1;
    complexity = 0;

    while(low <= high)
    {
        complexity++;  // Count each loop iteration

        int mid = (low + high) / 2;

        if(arr[mid] == key)
        {
            return mid;
        }
        else if(arr[mid] < key)
        {
            low = mid + 1;
        }
        else
        {
            high = mid - 1;
        }
    }

    return -1;
}

int main()
{
    int a[10] = {4, 12, 32, 22, 25, 88, 65, 37, 79, 10};

    // Sort the array
    sort(a, a + 10);

    cout << "Sorted array: ";
    for(int i = 0; i < 10; i++)
    {
        cout << a[i] << " ";
    }

    int key;
    cout << "\nEnter the element to search: ";
    cin >> key;

    int complexity = 0;

    int pos = binary_search(a, 10, key, complexity);

    if(pos != -1)
    {
        cout << "Element found at index " << pos;
        cout << " (position " << pos + 1 << ")" << endl;
    }
    else
    {
        cout << "Element not found" << endl;
    }

    cout << "Time Complexity: " << complexity << endl;

    return 0;
}
