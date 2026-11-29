#include <iostream>
#include <algorithm>

int main()
{
    int N;
    std::cin >> N;

    int arr[N];
    for (int i = 0; i < N; i++)
    {
        std::cin >> arr[i];
    }

    // 1. Sort ascending once, then print
    std::sort(arr, arr + N);
    for (int i = 0; i < N; i++)
    {
        std::cout << arr[i] << " ";
    }

    std::cout << std::endl;

    // 2. Sort descending once, then print
    std::sort(arr, arr + N, std::greater<int>());
    for (int i = 0; i < N; i++)
    {
        std::cout << arr[i] << " ";
    }

    return 0;
}