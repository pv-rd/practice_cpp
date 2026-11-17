#include <iostream>
#include <cstdlib>
#include <ctime>

#define LENGTH 100
#define RANDOM 100

void print(int * A, int N)
{
    for (int i = 0; i < N; i++) std::cout << A[i] << '\t';
    std::cout << '\n' << '\n';
}

void hoar(int * A, int L, int R)
{
    
    if (R-L < 2) return;

    int N = R - L;

    int pivot = A[L + rand() % N];

    int l = L, r = R-1;

    while (l <= r)
    {
        while (A[l] < pivot) l++;
        while (A[r] > pivot) r--;
        if (l <= r)
        {
            std::swap(A[l], A[r]);
            l++; r--;
        }
    }
    hoar(A, L, r+1);
    hoar(A, l, R);
}

int main()
{
    srand(time(nullptr));

    int A[LENGTH];

    for (int i = 0; i < LENGTH; i++) A[i] = rand() % RANDOM;

    print(A, LENGTH);

    hoar(nullptr, 0, 0);
    
    print(A, LENGTH);

    return 0;
}