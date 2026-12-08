#include <iostream>
#include <utility>

void swap_two_num(int x, int y)
{
    std::swap(x, y);
    std::cout << x << " " << y << std::endl;
}

int main()
{
    int x, y;

    std::cin >> x >> y;

    swap_two_num(x, y);

    return 0;
}
