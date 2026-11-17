#include <iostream>

int hash(char * x, int N)
{
    if (N==0) return 0;
    char res = x[0];
    for (int i = 0; i < N; ++i) res = res ^ x[i];
    return res;
}

struct ht{
    int N;
    char ** T;
    int * L;
};

ht * init(int N)
{
    char ** table = new char*[N];
    int * length = new int[N];
    for (int i = 0; i < N; ++i)
    {
        table[i] = nullptr;
        length[i] = 0;
    }
    return new ht{N, table, length};
}

bool add(char * A, int N, ht * HT)
{
    int index = hash(A, N);
    if (HT->T[index] == nullptr){
        HT->T[index] = new char[N];
        for (int i = 0; i < N; ++i) HT->T[index][i] = A[i];
        HT->L[index] = N;
        return true;
    }
    return false;
}

bool del(char * A, int N, ht * HT)
{
    int index = hash(A, N);
    if (HT->T[index] != nullptr){
        delete HT->T[index];
        HT->T[index] = nullptr;
        return true;
    }
    return false;
}

bool exi(char * A, int N, ht * HT)
{
    if (HT->T[hash(A, N)] == nullptr) return false;
    return true;
}

void print(ht * HT)
{
    for (int i = 0; i < HT->N; ++i){
        std::cout << i << ':' << HT->L[i] << '|';
        for (int j = 0; j < HT->L[i]; j++) std::cout << HT->T[i][j];
        std::cout << '\t';
    }
}

int main()
{
    char A[6] = {'a', 'e', 'a', 'b', 'r', 't'};
    std::cout << hash(A, 6) << '\n';
    ht * HT = init(98);
    add(A, 6, HT);
    print(HT);
    del(A, 6, HT);
    print(HT);
}