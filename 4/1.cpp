#include <iostream>
#include <fstream>
#include <cmath>

#define FILE_NAME "1.txt"

void print(double ** A, int N)
{
    for (int i = 0; i < N; ++i) 
    {
        for (int j = 0; j < N+1; ++ j) std::cout << A[i][j] << '\t';
        std::cout << '\n';
    }
    std::cout << '\n';
}

void solution(double ** A, int N)
{
    for (int i = 0; i < N; ++i) 
    {
        std::cout << A[i][N] << '\t';
    }

}

int main() 
{
    std::cout << "Enter size of matrix: ";
    int N; std::cin >> N;
    double ** A = new double * [N]; 
    for (int i = 0; i < N; ++i) A[i] = new double [N+1];
    for (int i = 0; i < N; ++i) for (int j = 0; j < N+1; ++ j) std::cin >> A[i][j];

    for (int i = 0; i < N-1; ++i) 
    {
        int start = i;
        while (start < N && A[start][i] == 0) start++;
        if (start == N) continue;
        if (A[start][i] == 0) continue;
        std::swap(A[i], A[start]);
        double Leeder = A[i][i];

        for (int j = i+1; j < N; ++j)
        {
            double leeder = A[j][i];
            if (leeder != 0)
                for (int k = i; k < N+1; k++)
                    A[j][k] -= (leeder / Leeder) * A[i][k];
        }
    }

    bool null_is_0 = false;
    bool null_is_not_0 = false;

    for (int i = N-1; i >= 0; --i)
    {
        double Leeder = A[i][i];
        double b = A[i][N];

        if (Leeder == 0 && b == 0) 
        {
            null_is_0 = true;
            break;
        }
        if (Leeder == 0 && b != 0)
        {
            null_is_not_0 = true;
            break;
        }

        for (int j = i - 1; j >= 0; --j)
        {
            double leeder = A[j][i];
            A[j][N] -= b * leeder / Leeder;
            A[j][i] = 0;
        }
        
        A[i][N] /= Leeder;
        A[i][i] = 1;
    }

    if (null_is_0) std::cout << "Degenerate!";
    else if (null_is_not_0) std::cout << "No solution!";
    else solution(A,N); 
    
    for (int i = 0; i < N; ++i) delete[] A[i];
    delete[] A;
    return 0;
}