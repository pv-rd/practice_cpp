#include <iostream>
#include <cstdlib>
#include <ctime>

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
        int new_len;
        if (A->len > 0)  new_len= A->len * 2;
        else new_len = A->len +1;

        V * B = new V{new_len, new_len, new int[new_len]};

        for (int i = 0; i < A->len; i++) B->ptr[i] = A->ptr[i];
        B->ptr[A->num] = val;
        delete[] A->ptr;
        A->ptr = B->ptr;
        A->len = new_len;
        A->num ++;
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

void shake (V * A)
{
    int chld = A->num - 1;
    int prnt = (chld - 1)/2;
    while (prnt > 0)
    {
        int child = A->ptr[chld];
        int parent = A->ptr[prnt];
        if (child > parent) std::swap(A->ptr[chld], A->ptr[prnt]);
        chld = prnt;
        prnt = (chld -1)/2;
        printl(A);
    }
}

void show_ch(V * A, int parent)
{
    if (parent >= A->num) return;
    int ch1 = 2*parent + 1, ch2 = 2*parent + 2;
    if (ch1 < A->num) {std::cout << A->ptr[ch1] << ':'; show_ch(A, ch1); std::cout<< '\n';}
    if (ch2 < A->num) {std::cout << A->ptr[ch2] << ':'; show_ch(A, ch2); std::cout<< '\n';}
}

void shake_up (V * A, int parent)
{
    if (parent >= A->num) return;
    int ch1 = 2*parent + 1, ch2 = 2*parent + 2;
    shake_up(A, ch1); shake_up(A, ch2);
    if (A->ptr[ch1] > A->ptr[parent]) std::swap(A->ptr[ch1], A->ptr[parent]);
    if (A->ptr[ch2] > A->ptr[parent]) std::swap(A->ptr[ch2], A->ptr[parent]);

}



int main() 
{
    srand(time(nullptr));
    int A[10] = {1,2,3,4,5,6,7,8,9,10};
    V * AA = init (A, 10);
    print(AA);
    V * heap = init();
    for (auto a : A)
    {
        add(heap, a);
        print(heap);
        shake(heap);
        print(heap);
        std::cout << '*' << '\n';
    }

    show_ch(heap, 0);

    return 0;
}