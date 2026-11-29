#include <iostream>
#include <algorithm>

int main()
{
    char S[100001];
    int A[100001];

    while (std::cin.getline(S, 100001))
    {
        int N = 0;
        for (int i = 0; S[i] != '\0'; i++)
        {
            if (S[i] != ' ')
            {
                A[N] = S[i];
                N++; // count how many ascii value wihout space
            }
        }

        std::sort(A, A + N); // sorted ascii value

        // print ascii value
        // for (int i = 0; i < N; i++)
        // {
        //     std::cout << A[i] << '\n';
        // }

        // print ascii value to char
        for (int i = 0; i < N; i++)
        {
            std::cout << (char)A[i];
        }

        std::cout << std::endl;
    }

    return 0;
}