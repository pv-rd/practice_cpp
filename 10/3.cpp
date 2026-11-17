#include <iostream>

bool scobki(const char * str)
{
    char current = *str;
    int length = 0;
    while (current != '\0')
    {
        length ++;
        current = *(str + length);
    }
    short * buffer = new short[length+2];
    char open[] = {'(', '[', '{'};
    char close[] = {')', ']', '}'};

    int I = 0;

    for (int i = 0; i < length; i++)
    {
        current = str[i];
        for (int j = 0; j < 3; j++)
        {
            if (current == close[j]) 
            {
                if (I > 0 && buffer[I] == j)
                {
                    buffer[I] = 0; I--; break;
                }
                I++;
                buffer[I] = 3+j; break;
            }
            if (current == open[j])
            {
                I++; buffer[I] = j;
            }
        }
    }
    
    delete[] buffer;
    if (I > 0) return false;
    return true;
}

int main()
{
    std::cout << scobki("({})]");
    return 0;
}