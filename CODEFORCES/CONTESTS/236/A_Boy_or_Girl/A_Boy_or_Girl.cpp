#include <bits/stdc++.h>

int main()
{
    std::string S;

    std::cin >> S;
    std::transform(S.begin(), S.end(), S.begin(),
                   [](unsigned char c)
                   { return std::tolower(c); });

    std::string unq = "";

    for (int i = 0; i < S.size(); i++)
    {
        if (unq.find(S[i]) == std::string::npos)
        {
            unq = unq + S[i];
        }
    }

    size_t str = unq.size();

    if (str % 2 == 0)
        std::cout << "CHAT WITH HER!" << std::endl;
    else
        std::cout << "IGNORE HIM!" << std::endl;
    // std::cout << str << std::endl;

    return 0;
}