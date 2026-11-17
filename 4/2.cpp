#include <iostream>
#include <fstream>
#include <cmath>
#include <cstdlib>
#include <ctime>
#include <chrono>

#define LENGTH 100
#define RANDOM 100


void print(int * A, int N)
{
    for (int i = 0; i < N; ++i) std::cout << A[i] << '\t';
    std::cout << '\n';
}

int find1(int * A, int N, int x)
{
    for (int i = 0; i < N; i++)
    {
        if (A[i] == x)
        {
            if (i > 0) std::swap(A[i], A[0]);
            return i;
        }
    }
    return RANDOM;
}

int find2(int * A, int N, int x)
{
    for (int i = 0; i < N; i++)
    {
        if (A[i] == x)
        {
            if (i > 0) std::swap(A[i], A[i-1]);
            return i;
        }
    }
    return RANDOM;
}

int find3(int * A, int * C, int N, int x)
{
    for (int i = 0; i < N; i++)
    {
        if (A[i] == x)
        {
            C[i]++;
            if (i > 0 && C[i] > C[i - 1]){
                std::swap(A[i], A[i-1]);
                std::swap(C[i], C[i-1]);
            } 
            return i;
        }
    }
    return RANDOM;
}

int main() 
{
    srand(time(nullptr));

    int * A = new int[LENGTH];

    for (int i = 0; i < LENGTH; ++i) A[i] = rand() % RANDOM;



    auto start = std :: chrono :: steady_clock :: now();


    auto end = std :: chrono :: steady_clock :: now();
    auto span = std :: chrono :: duration_cast <std :: chrono :: microseconds> (end - start);
    
    
    span.count() 

    delete[] A;
    return 0;
}