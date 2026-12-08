#include <bits/stdc++.h>

int main()
{
    long long A, B, C;
    std::cin >> A >> B >> C;

    long long minimum = std::min({A, B, C});
    
    long long max = std::max({A, B, C});
    
    std::cout << minimum << " " << max;


    return 0;
}
