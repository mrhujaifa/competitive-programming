#include <iostream>

int main()
{
    char X;
    std::cin >> X;


    if (islower(X))
    {
        std::cout << (char)toupper(X);
    }else
    {
        std::cout << (char)tolower(X);
    }

    return 0;
}
