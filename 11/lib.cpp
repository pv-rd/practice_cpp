#include "lib.hpp"
#include <iostream>
#include <string>


double loadFactor(hasht * table)
{
    if (table == nullptr || table->n == 0) return -1;
    return table->m/table->n;
}

int hash(std::string str, int k, int p)
{
    int res = 0;
    for (int i = 0; i < str.size(); i++)
    {
        res = (res*k + str[i]) % p;
    }
    return res;
}

void print(hasht * table)
{
    if (table == nullptr) std::cout << "No table\n";
    else 
        for (int i = 0; i < table->n; i++)
        {
            if (table->t[i] == nullptr) std::cout << i << '\t' << "0" << '\n';
            else std::cout << i << '\t' << *table->t[i] << '\n';
        }
            
}

hasht * create(int n)
{
    std::string ** table = new std::string*[n]();
    return new hasht{table, n, 0};
}

int add(std::string str, hasht * table)
{
    int index = hash(str, 256, table->n);
    if (table == nullptr || table->n == 0 || loadFactor(table) > 0.8) return -2; 
    if (table->t[index] != nullptr) return -1;
    table->t[index] = new std::string;
    *table->t[index] = str;
    table->m ++;
    return index;
}

int del(std::string str, hasht * table)
{
    int index = hash(str, 256, table->n);
    if (table->t[index] == nullptr) return -1;
    if (*table->t[index] != str) return -1;
    delete table->t[index];
    table->t[index] = nullptr;
    table->m --;
    return index;
}

int in(std::string str, hasht * table)
{
    int index = hash(str, 256, table->n);
    if (table->t[index] == nullptr) return -1;
    if (*table->t[index] != str) return -1;
    return index;
}

void erase(hasht * table)
{
    for (int i = 0; i < table->n; i++)
        delete table->t[i];
    delete table;
    //table = nullptr;
}

hasht * perehash(hasht * table)
{
    hasht * res;
    if (table == nullptr || table->n == 0) res = create(1);
    else res = create(table->n*2);
    for (int i = 0; i < table->n; i++)
    {
        if (table->t[i] != nullptr)
        {
            add(*table->t[i], res);
        }
    }
    erase(table);
    return res;
}
