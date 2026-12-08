#pragma once
#include <iostream>
#include <string>

struct hasht {
    std::string ** t; // собственно таблица
    int n; // количество элементов
    double m; // число корзин
};

void print(hasht * table);

hasht * create(int n);

int add(std::string str, hasht * table);

int del(std::string str, hasht * table);

int in(std::string str, hasht * table);

void erase(hasht * table);

hasht * perehash(hasht * table);
