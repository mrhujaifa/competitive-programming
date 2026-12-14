#include <bits/stdc++.h>

int main()
{
    std::vector<int> nums = {2, 7, 11, 15}; // O(1)
    int target = 9;                         // O(1)

    int n = nums.size();
    for (int i = 0; i < n; i++)
    {
        for (int j = i + 1; j < n; j++)
            if (nums[i] + nums[j] == target)
            {
                std::cout << i << ' ' << j << '\n';
            }
    }

    return 0;
}