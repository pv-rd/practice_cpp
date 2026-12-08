#include <iostream>
#include <random>
#include <ctime>

int main()
{
    int inf = 0b01111111111111111111111111111111;
    std::cout << "Vvedite chislo vershin: ";
    int N; std::cin >> N;
    std::cout << "Vvedite matritsu smezhnosti: \n";
    int ** M = new int * [N];
    for (int i = 0; i < N; i++) 
    {
        M[i] = new int[N];
        for (int j = 0; j < N; j++) std::cin >> M[i][j];
    }

    bool * used = new bool[N]();
    bool go = true;
    std::srand(std::time(nullptr));
    used[std::rand() % N] = true;
    int * I = new int[N]();
    int * J = new int[N]();

    for (int n = 0; n < N; n++)
    {   
        int jmin = -1;
        int imin = -1;
        int min = inf;
        for (int i = 0; i < N; i++)
        {
            if (used[i])
            {
                
                for (int j = 0; j < N; j++)
                {
                    if (!used[j] && j != i && M[i][j] != -1 && M[i][j] < min) 
                    {
                        min = M[i][j];
                        jmin = j;
                        imin = i;
                    }
                }
                 
            }
        }
        if (jmin > -1) 
                {
                    used[jmin] = true;
                    I[n] = imin; J[n] = jmin;
                }
    }



    for (int i = 0; i < N; i++)
    {
        if (I[i] == J[i]) break;
        std::cout << "(" << I[i] << "; " << J[i] << ") , ";
    }
    char c;
    std::cin >> c;
    delete[] J; delete[] I;
    delete[] used;
    for (int i = 0; i < N; i++) delete[] M[i];
    delete[] M;

    return 0;
}