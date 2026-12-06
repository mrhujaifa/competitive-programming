#include <iostream>

int main()
{
    int N;
    std::cin >> N;

    int arr[N];
    for (int i = 0; i < N; i++)
    {
        std::cin >> arr[i];
    }

    int min_val = arr[0];
    for (int i = 1; i < N; i++)
    {
        if (arr[i] < min_val)
        {
            min_val = arr[i];
        }
    }

    int count = 0;
    for (int i = 0; i < N; i++)
    {
        if (arr[i] == min_val)
        {
            count++;
        }
    }

    if (count % 2 != 0)
    {
        std::cout << "Lucky";
    }
    else
    {
        std::cout << "Unlucky";
    }

    return 0;
}
