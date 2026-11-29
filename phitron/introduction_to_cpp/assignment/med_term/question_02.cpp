#include <iostream>
#include <algorithm>

int *sort_it(int N)
{
    int *arr = new int[N];

    for (int i = 0; i < N; i++)
    {
        std::cin >> arr[i];
    }

    // sorted arr
    std::sort(arr, arr + N, std::greater<int>());

    return arr;
}

int main()
{
    int N = 0;
    std::cin >> N;

    int *arr = sort_it(N);

    for (int i = 0; i < N; i++)
    {
        std::cout << arr[i] << " ";
    }

    delete[] arr;

    return 0;
}