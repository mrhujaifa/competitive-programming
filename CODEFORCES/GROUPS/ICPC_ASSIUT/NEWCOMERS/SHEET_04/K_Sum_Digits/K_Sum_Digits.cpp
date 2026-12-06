#include <iostream>
#include <cstdio> // scanf ব্যবহারের জন্য
using namespace std;

int main()
{
    int n;
    cin >> n;

    int arr[n];
    for (int i = 0; i < n; i++)
    {
        scanf("%1d", &arr[i]);
    }

    int sum = 0;

    for (int i = 0; i < n; i++)
    {
        sum = sum + arr[i];
    }

    cout << sum << '\n';

    return 0;
}
