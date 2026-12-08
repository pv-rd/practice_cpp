#include <iostream>
#include <string>

std::string * createTable (int n)
{
    return new std::string[n]();
}

int hash(std::string x, int Size)
{
    int size = x.size();
    if (size == 0) return 0;
    int res = x[0];
    for (int i = 1; i < size; i++) res = (res ^ x[i])%Size;
    return res;
}


int add(std::string x, std::string * table, int size)
{
    int index = hash(x, size);
    if (table[index] != "") return -1;
    table[index] = x;
    return index;
}

bool del(std::string x, std::string * table, int size)
{
    int index = hash(x, size);
    if (table[index] == "") return false;
    table[index] = "";
    return true;
}

int in(std::string x, std::string * table, int size)
{
    int index = hash(x, size);
    if (table[index] == x) return index;
    return -1;
}

void print(std::string * table, int size)
{
    for (int i = 0; i < size; i++) if (table[i] == "") std::cout << i << '\t' << "NULL\n"; else std::cout<< i << '\t' << table[i] << '\n';
}

void erase(std::string * table)
{
    delete[] table;
}

std::string * perehash(std::string * table, int size)
{
    std::string * res = new std::string[size*2]();
    for (int i = 0; i < size; i++)
    {
        if (table[i] != "") add(table[i], res, size/2);
    }
    delete[] table;
    return res;
}



int main()
{
    std::string * table = createTable(256);
    add("Hello", table, 256);
    add(", ", table, 256);
    add("Afternoon", table, 256);
    add("!", table, 256);
    print(table, 256);
    del("World", table, 256);
    del("Afternoon", table, 256);
    print(table, 256);
    std::string * table2 = perehash(table, 256);
    print(table2, 512);
    return 0;
}