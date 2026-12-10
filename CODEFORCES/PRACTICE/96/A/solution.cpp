#include <bits/stdc++.h>

int main()
{
    std::string str;
    std::cin >> str;

    int count = 1;

    for (int i = 1; i < str.size(); i++)
    {
        if (str[i] == str[i - 1])
        {
            count++;
        }
        else
        {
            count = 1;
        }

        if (count >= 7)
        {
            std::cout << "YES";
            return 0;
        }
    }

    std::cout << "NO";

    return 0;
}