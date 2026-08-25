#include<iostream>
#include<vector>
using namespace std;

int l_search(vector<int>num, int n, int val)
{
    for(int i=0; i<n; i++)
    {
        if(num[i] == val)
            return 1;
    }
    return 0;
}

int main()
{
    int n, val, x;

    cout << "Enter the number of elements: ";
    cin >> n;

    vector<int>a(n);

    cout << "Enter elements: ";
    for(int i=0; i<n; i++)
    {
        cin >> a[i];
    }

    cout << "Enter the element to be searched: ";
    cin >> val;

    x = l_search(a, n, val);

    if(x == 1)
        cout << "Element is present in the array";
    else
        cout << "Element is not present in the array";

    return 0;
}
