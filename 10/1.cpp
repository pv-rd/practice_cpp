#include <iostream>

bool strcmp(const char * s1, const char * s2)
{
    char c1 = *s1;
    char c2 = *s2;
    int i = 0;
    while (c1 != '\0' && c2 != '\0')
    {
        if (c1 != c2) return false;
        i++;
        c1 = *(s1 + i); c2 = *(s2 + i);
    }
    if (c1 != '\0' || c2 != '\0') return false;
    return true;
}

int main()
{
    std::cout << strcmp("Q", "Qq");
    return 0;
}