#include <bits/stdc++.h>

int main()
{
    std::string S;
    std::cin >> S;

    int E = 0, G = 0, Y = 0, P = 0, T = 0;

    for (char singleChar : S)
    {

        singleChar = tolower(singleChar);

        if (singleChar == 'e')
        {
            E++;
        }
        else if (singleChar == 'g')
        {
            G++;
        }
        else if (singleChar == 'y')
        {
            Y++;
        }
        else if (singleChar == 'p')
        {
            P++;
        }
        else if (singleChar == 't')
        {
            T++;
        }
    }

    int ans = std::min({E, G, Y, P, T});

    std::cout << ans << '\n';

    return 0;
}
