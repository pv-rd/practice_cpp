#include <iostream>

struct Node 
{
    int value;
    Node * next;
};

void print(Node * head)
{
    Node * current = head;
    if (head == nullptr) std::cout << "No list\n";
    while (current != nullptr) 
    {
        std::cout << current->value << ' ';
        current = current->next;
    }
    std::cout << '\n';
}

Node * insert_after(Node * current, int val)
{
    if (current == nullptr) return new Node{val, nullptr};
    current->next = new Node{val, current->next};
    return current->next;
}

Node * remove_after(Node * current)
{
    if (current == nullptr) return nullptr;
    Node * target = current->next;
    if (target == nullptr)
    {
        current->next = nullptr;
        return nullptr;
    }
    current->next = target->next;
    delete target;
    return current->next;
}

void erase(Node * head)
{
    if (head == nullptr) return;
    while (head->next != nullptr) remove_after(head);
    //delete head;
}

int main()
{
    Node * Head = new Node{100, nullptr};
    print(Head);
    insert_after(Head, 101);
    print(Head);
    Node * node = insert_after(Head, 99);
    print(Head);
    remove_after(node);
    print(Head);
    erase(Head);
    print(Head);
    return 0;
}