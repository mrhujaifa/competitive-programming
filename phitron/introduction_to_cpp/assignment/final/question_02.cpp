#include <bits/stdc++.h>

int main()
{

    std::string s;

    std::getline(std::cin, s);
    std::string target = "Jessica";

    std::stringstream ss(s);
    std::string word;

    bool isFound = false;

    while (ss >> word)
    {
        if (word.find(target) != std::string::npos)
        {
            if (word == target)
            {
                isFound = true;
                break; 
            }
        }
    }

    if (isFound == true)
    {
        std::cout << "YES";
    }
    else
    {
        std::cout << "NO";
    }

    // std::cout << word << '\n';

    return 0;
}