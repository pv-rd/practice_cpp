#include <iostream>
void print(int * A, int N)
{
    for (int i = 0; i < N; i++) std::cout << A[i] << '\t';
    std::cout << '\n';
}
int N(int * coins, int n, int S)
{
    int MIN = n+1;
    int tmp = 0;
    int NN = MIN;
    if (S == 0) return 0;
    if (S < 0) return n+1;

    for(int i = 0; i < n; ++i)
    {
        if (coins[i] > 0)
        {
            tmp = coins[i];
            coins[i] = -1;
            NN = N(coins, n, S - coins[i]);
            coins[i] = tmp;
            if (NN < MIN) MIN = NN;
        }
    }
    return MIN + 1;
}

int main()
{
    int coins[10] = {1, 2, 3, 4, 5, 6,7 ,8 ,9, 10};
    std::cout << N(coins, 10, 1);
}