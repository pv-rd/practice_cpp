#include <iostream>

void strcat(char * dest, const char * src)
{
    int I = 0;
    while (dest[I] != '\0') I++;  
    int J = 0;
    while (src[J] != '\0')
    {
        dest[I] = src[J];
        J++; I++;
    }
}

int main()
{
    char str1[100] = "Hello, ";
    char str2[] = "World!";
    strcat(str1, str2);
    std::cout << str1; 
    return 0;
}