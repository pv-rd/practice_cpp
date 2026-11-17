#include <iostream>

#include <vector>

#define INF 0b1111111111111111

int N(int S, int * coins, int Q)
{
    if (S == 0) return 0;
    if (S < 0) return INF;

    int min = INF;
    for (int i = 0; i < Q; i++)
    {
        int val = INF;
        if (coins[i] > 0) val = N(S-coins[i], coins, Q);
        if (val < min) min = val;
    }

    return min + 1;
    
}

int main()
{
    int coins[] = {1};
    int Q = 1;
    int S = 5;
    std::cout << N(S, coins, Q);
}