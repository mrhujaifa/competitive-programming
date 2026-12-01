#include <bits/stdc++.h>

int main() {
    int T;
    std::cin >> T;
    std::cin.ignore(); 

    std::string S;
    for (int i = 0; i < T; i++) {
        std::getline(std::cin, S);

        std::stringstream ss(S);
        std::string word;

        if (ss >> word) {
            std::reverse(word.begin(), word.end());
            std::cout << word;
        }

        while (ss >> word) {
            std::reverse(word.begin(), word.end());
            std::cout << " " << word;
        }
        std::cout << '\n';
    }

    return 0;
}