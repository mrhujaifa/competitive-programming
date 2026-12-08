#include <iostream>

int main()
{
    int A, B;
    char S;

    std::cin >> A >> S >> B;

    if (S == '+')
    {
        std::cout << A + B << std::endl;
    }
    else if (S == '-')
    {
        std::cout << A - B << std::endl;
    }
    else if (S == '*')
    {
        std::cout << A * B << std::endl;
    }
    else if (S == '/')
    {
        std::cout << A / B << std::endl;
    }

    return 0;
}
