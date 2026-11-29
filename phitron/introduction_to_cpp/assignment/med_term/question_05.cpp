
#include <iostream>
using namespace std;

int main()
{
    int T;
    cin >> T;

    for (int i = 0; i < T; i++)
    {
        int N, S;
        cin >> N >> S;

        int A[101];

        // input array
        for (int j = 0; j < N; j++)
        {
            cin >> A[j];
        }

        bool found = false;

        // check three different indexed values
        for (int j = 0; j < N; j++)
        {
            for (int k = j + 1; k < N; k++)
            {
                for (int l = k + 1; l < N; l++)
                {
                    int sum = A[j] + A[k] + A[l];

                    if (sum == S)
                    {
                        found = true;
                    }
                }
            }
        }

        if (found == true)
        {
            cout << "YES" << endl;
        }
        else
        {
            cout << "NO" << endl;
        }
    }

    return 0;
}
