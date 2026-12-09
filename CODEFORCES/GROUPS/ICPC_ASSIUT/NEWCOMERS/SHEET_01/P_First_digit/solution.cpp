#include <bits/stdc++.h>

int main()
{
    int N;

    std::cin >> N;

    int firstDigit = N / 1000;

    if (firstDigit % 2 == 0)
    {
        std::cout << "EVEN" << std::endl;
    }else{
        std::cout << "ODD" << std::endl;
    }

    std::cout << firstDigit << std::endl;

    return 0;
}