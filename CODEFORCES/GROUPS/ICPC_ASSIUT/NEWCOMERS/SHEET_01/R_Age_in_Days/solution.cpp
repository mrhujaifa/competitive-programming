#include <bits/stdc++.h>

int main()
{
    int N;
    std::cin >> N;

    int year = N / 365;
    int rem = N % 365;

    int month = rem / 30;
    int day = rem % 30;

    std::cout << year << " years" << std::endl;
    std::cout << month << " months" << std::endl;
    std::cout << day << " days" << std::endl;

    return 0;
}