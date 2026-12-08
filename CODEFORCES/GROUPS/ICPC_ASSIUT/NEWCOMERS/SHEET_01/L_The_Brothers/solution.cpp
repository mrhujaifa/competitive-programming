#include <bits/stdc++.h>

int main()
{

    std::string F1, S1;
    std::string F2, S2;

    std::cin >> F1 >> S1;
    std::cin >> F2 >> S2;

    if (S1 == S2)
    {
        std::cout << "ARE Brothers";
    }
    else
    {
        std::cout << "NOT";
    }

    return 0;
}