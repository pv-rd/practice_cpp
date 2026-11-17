#include <iostream>

struct V {
    int len;
    int num;
    int * ptr;
};

V *  init()
{
    return new V{0, 0, nullptr};
}

V *  init(int number)
{
    return new V{number, 0, new int[number]};
}

V *  init(int * A, int number)
{
    V * res = new V{number, number, new int[number]};
    for (int i = 0; i < number; i++) res->ptr[i] = A[i];
    return res;
}

V *  init(int * A, int number, int length)
{
    V * res = new V{length, number, new int[length]};
    for (int i = 0; i < number; i++) res->ptr[i] = A[i];
    return res;
}

void printl(V * A)
{
    for (int i = 0; i < A->len; i++) std::cout << A->ptr[i] << ' ';
    std::cout << '\n';
}
void print(V * A)
{
    for (int i = 0; i < A->num; i++) std::cout << A->ptr[i] << ' ';
    std::cout << '\n';
}


void add(V * A, int val)
{
    if(A->num < A->len)
    {
        A->ptr[A->num] = val;
        A->num ++;
    }
    else
    {
        int new_len = A->len + 1;

        V * B = new V{new_len, new_len, new int[new_len]};

        for (int i = 0; i < A->len; i++) B->ptr[i] = A->ptr[i];
        B->ptr[new_len -1] = val;
        delete[] A->ptr;
        A->ptr = B->ptr;
        A->len++;
        A->num++;
        delete B;
    }
}

int * del(V * A)
{
    if (A->num > 0) A->num--;
    return A->ptr + A->num;
    
}

void erase(V * A)
{
    delete A->ptr;
    A->ptr = nullptr;
    A->len = 0;
    A->num = 0;
}