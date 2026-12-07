#include <bits/stdc++.h>

int main()
{
    std::string str;
    std::cin >> str;

    std::string vowels = "aoyeui";

    std::transform(str.begin(), str.end(), str.begin(),
                   [](unsigned char c)
                   {
                       return std::tolower(c);
                   });

    std::string result;

    for (char c : str)
    {
        if (vowels.find(c) == std::string::npos)
        {
            result += '.';
            result += c;
        }
    }

    std::cout << result << '\n';

    return 0;
}