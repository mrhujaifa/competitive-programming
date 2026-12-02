#include <bits/stdc++.h>

int main()
{
    std::string S;
    std::cin >> S;
    std::transform(S.begin(), S.end(), S.begin(), ::towlower);

    std::string reversedStr = S;

    std::reverse(reversedStr.begin(), reversedStr.end());

    if (S == reversedStr)
    {
        std::cout << "YES";
    }
    else
    {
        std::cout << "NO";
    }

    std::cout << S << std::endl;

    return 0;
}