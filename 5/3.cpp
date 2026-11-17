#include <iostream>
#include <cstdlib>
#include <ctime>
#include <cmath>

int length_of_number(int x)
{
    x = std::abs(x);
    int n = 0;
    do {
        x /= 10;
        n++;
    } while (x > 0);
    return n;
}

int digit(int x, int index)
{
    for (int i = 0; i < index; i++){x /= 10;}
    return x % 10;
}

void print(int * a, int N)
{
    for (int i = 0; i < N; i++) std::cout << a[i] << '\t';
    std::cout << '\n';
}


int main()
{
    srand(time(nullptr));
    int N, M; std::cout << "Enter length of array and maximum random number: "; std::cin >> N >> M;
    int * a = new int [N];
    for (int i = 0; i < N; i++) a[i] = rand() % M;
    print(a, N);

    int * b = new int [N*10];
    int c[10] = {};

    int m = length_of_number(M);

    int d = 0, I = 0;
    for (int i = 0; i < m; i++)
    {
        for (int j = 0; j < N; j++)
        {
            d = digit(a[j], i);
            b[N*d + c[d]] = a[j];
            c[d]++;
        }
        for (int k = 9; k >= 0; k--)
        {
            for (int j = 0; j < c[k]; j++)
            {
                a[I] = b[N*k + j];
                I++;
            }
            c[k] = 0;
        }
        I = 0;
    }
    print(a, N);
    return 0;
}