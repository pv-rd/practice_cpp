#include <iostream>
#include <cmath>
#include <cstdlib>
#include <ctime>
using namespace std;

#define RANDOM_MAX 100
#define LENGTH_MAX 100



void srt(int * A, int * Cache, int n)
{
    if (n < 2) return;

    int pivot = A[rand() % n];

    int I = 0, left = 0, right = 0;

    for (int i = 0; i < n; i++)
    {
        if (A[i] <= pivot) 
        {Cache[I] = A[i]; left++;}
        else 
        {Cache[I+n] = A[i]; right++;}
        I++;
    }
    for (int i = 0; i < n; i++){
        if (i < I)
        {
            A[i] = Cache[i];
        }
        else A[i] = Cache[i+n];
    }
    srt (A, Cache, left); srt (A+left, Cache, right);
}

int main() {
    srand(time(nullptr));

    int * A = new int[LENGTH_MAX];
    int * tmp = new int[2*LENGTH_MAX+2];
    for (int i = 0; i < LENGTH_MAX; ++i) A[i] = rand() % RANDOM_MAX;


    cout << "Our array:\n"; 
    for (int i = 0; i < LENGTH_MAX; ++i) cout << A[i] << '\t';
    cout << "\n"; 
    srt(A, tmp, LENGTH_MAX);
    cout << "Sorted array:\n"; 
    for (int i = 0; i < LENGTH_MAX; ++i) cout << A[i] << '\t';
    delete[] A;
    delete[] tmp;
    return 0;
}