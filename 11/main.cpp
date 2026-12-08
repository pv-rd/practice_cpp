#include "lib.hpp"
#include <iostream>
#include <string>

int main()
{
    std::cout << "Enter size of hash table: ";
    int N; std::cin >> N; std::cin.ignore();
    hasht * Table = create(N);
    bool go = true;
    while(go)
    {
        std::cout << "Enter command (and value): ";
        char c; std::cin >> c; std::cin.ignore();
        switch (c)
        {
        case 'a':
            {
                std::string input; std::getline(std::cin, input);
                int index = add(input, Table);
                if (index == -1) std::cout << "String is not added\n";
                else if (index == -2) 
                {
                    Table = perehash(Table);
                    int index = add(input, Table);
                    std::cout << "Table is rehashed. ";
                    if (index == -1) std::cout << "String is not added\n";
                    else std::cout << "String is added on index " << index << '\n';
                }
                else std::cout << "String is added on index " << index << '\n';
                break;
            }
        
        case 'd':
            {
                std::string input; std::getline(std::cin, input);
                int index = del(input, Table);
                if (index == -1) std::cout << "Empty cell\n";
                else std::cout << "String was deleted on index " << index << '\n';
                break;
            }

        case 'p':
            print(Table);
            break;

        case 's':
            go = false;
            break;
        case 'i':
            {
                std::string input; std::getline(std::cin, input);
                int index = in(input, Table);
                if (index == -1) std::cout << "String is not in table \n";
                else std::cout << "String is on index " << index << '\n';
                break;
            }
        default:
            break;
        }
    }
    erase(Table);
    return 0;
}