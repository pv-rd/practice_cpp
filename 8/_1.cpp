#include <iostream>
#include <cstdint>

using index = uint32_t;
using byte = uint8_t;

byte hash(byte * x, int length = 1)
{
    if (x == nullptr) return 0;
    byte res = x[0];
    for (int i = 1; i < length; i++) res = res ^ x[i];
    return res;
}

byte ** create_table()
{
    return new byte*[256]();
}

int add(byte ** ht, int count, byte * x, int length = 1)
{
    byte index = hash(x, length);
    if (ht[index] != nullptr) return count;
    ht[index] = new byte[length];
    for (int i = 0; i < length; i++) ht[index][i] = x[i];
    return count++;
}

bool del(byte ** ht, byte * x, int length = 1)
{
    byte index = hash(x, length);
    if (ht[index] == nullptr) return false;
    delete[] ht[index];
    ht[index] = nullptr;
    return true;
}

bool in(byte ** ht, byte * x, int length = 1)
{
    byte index = hash(x, length);
    if (ht[index] == nullptr) return false;
    return true;
}

void print(byte ** ht, int length = 1)
{
    for (int i = 0; i < 256; i++)
    {
        std::cout << i << " : ";
        for (int j = 0; j < length; j++)
            std::cout << ht[i][j] << ' ';
        std::cout << '\n';
    }
}

void erase(byte ** ht)
{
    for (int i = 0; i < 256; i++)
    {
        delete[] ht[i];
        ht[i] = nullptr;
    }
    delete[] ht;
}

int main()
{
    
}

