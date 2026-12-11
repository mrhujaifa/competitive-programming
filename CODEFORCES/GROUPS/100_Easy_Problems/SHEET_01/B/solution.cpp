#include <bits/stdc++.h>

int main()
{
    int N;
    std::cin >> N;

    for (int i = 0; i < N; i++)
    {
        std::string str;
        std::cin.ignore();
        std::cin >> str;

        int len = str.length();
        if (len > 10)
        {
            std::cout << str[0] << len - 2 << str[len - 1] << '\n';
        }
        else
        {
            std::cout << str << '\n';
        }
    }

    return 0;
}