#include <iostream>

long long f(int start, int len, int vars[][3])
{
    if (len == 0  || start == 5) return 0;
    if (len == 1 && (start == 6 || start == 4)) return 3;
    if (len == 1) return 2;
    long long res = 0;
    res += f(vars[start][0], len -1, vars);
    res += f(vars[start][1], len - 1, vars);
    if(start == 6 || start == 4) res += f(vars[start][2], len - 1, vars);
    return res;
}


int main()
{
    int vars[10][3]={
        {4, 6, -1},
        {6, 8, -1},
        {7, 9, -1},
        {8, 4, -1},
        {3, 9, 0},
        {-1, -1, -1},
        {1, 7, 0},
        {2, 6, -1},
        {3, 1, -1},
        {4, 2, -1} 
    };

    std::cout  << f(0, 26, vars);
}