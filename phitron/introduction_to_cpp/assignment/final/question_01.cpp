#include <bits/stdc++.h>

int main()
{
    int t = 0;

    std::cin >> t;

    for (int i = 0; i < t; i++)
    {
        std::string s, x;
        std::cin >> s >> x;

        size_t po;

        while ((po = s.find(x)) != std::string::npos) // '0\'
        {
            s.replace(po, x.size(), "#");
        }

        std::cout << s << std::endl;
    }

    return 0;
}