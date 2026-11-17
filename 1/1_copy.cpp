#include <iostream>
#include <cmath>
#include <cstdlib>
#include <ctime>
using namespace std;

#define RANDOM_MAX 100
#define LENGTH_MAX 100

void merge (int * A, int n) 
{
    if (n == 0) return;

    int * B = new int[n];
    int m = n/2;
    int * left = A;
    int * right = A+m;
    
    while (left < A+m && right < A+n)
    {
        if (*left < *right)
        {
            *B = *left;
            left++;
        }
        else 
        {
            *B = *right;
            right++;
        }
        B++;
    }
    if (left < A+m)
    {
        while (left < A+m)
        {
            *B = *left;
            left++;
            B++;
        }
    }
    if (right < A+n)
    {
        while (right < A+n)
        {
            *B = *right;
            right++;
            B++;
        }
    }
    B -= n;
    for (int i = 0; i < n; i++)
    {
        *A = B[i];
        A++;
    }
    delete[] B;
}

void srt(int * A, int n)
{
    if (n < 2) return;
    int m = n / 2;
    srt(A, m);
    srt(A+m, n-m);
    merge(A, n);
}

int main() {
    srand(time(nullptr));

    int * A = new int[LENGTH_MAX];
    for (int i = 0; i < LENGTH_MAX; ++i) A[i] = rand() % RANDOM_MAX;


    cout << "Our array:\n"; 
    for (int i = 0; i < LENGTH_MAX; ++i) cout << A[i] << '\t';
    cout << "\n"; 
    srt(A, LENGTH_MAX);
    cout << "Sorted array:\n"; 
    for (int i = 0; i < LENGTH_MAX; ++i) cout << A[i] << '\t';
    delete[] A;
    return 0;
}