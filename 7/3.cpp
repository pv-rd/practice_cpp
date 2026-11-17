#include <iostream>

struct Leaf
{
    int value;
    Leaf * left;
    Leaf * right;
};

Leaf * add(Leaf * root, int val)
{
    if (root == nullptr) return new Leaf{val, nullptr, nullptr};
    if (root->left == nullptr && val < root->value)
    {
        root->left = new Leaf{val, nullptr, nullptr};
        return root->left;
    }
    if (root->right == nullptr && val > root->value)
    {
        root->right = new Leaf{val, nullptr, nullptr};
        return root->right;
    } 
    if (val < root->value) return add(root->left, val);
    if (val > root->value) return add(root->right, val);
    return nullptr;
}

Leaf * del(Leaf * root, Leaf * target)
{
    if (root == nullptr || target == nullptr) return nullptr;
    if (root->left == target)
    {
        if (target->left == nullptr && target->right == nullptr)
        {
            delete target;
            root->left = nullptr;
            return nullptr;
        }
        if (target->left == nullptr)
        {
            root->left = target->right;
            delete target;
            return root->left;
        }
        if (target->right == nullptr)
        {
            root->left = target->left;
            delete target;
            return root->left;
        }
        Leaf * current = target->right;
        while (current->left != nullptr) current = current->left;
        target->value = current->value;
        del(root, current);
        return target; 
    }
    if (root->right == target)
    {
        if (target->left == nullptr && target->right == nullptr)
        {
            delete target;
            root->right = nullptr;
            return nullptr;
        }
        if (target->left == nullptr)
        {
            root->right = target->right;
            delete target;
            return root->right;
        }
        if (target->right == nullptr)
        {
            root->right = target->left;
            delete target;
            return root->right;
        }
        Leaf * current = target->right;
        while (current->left != nullptr) current = current->left;
        target->value = current->value;
        del(root, current);
        return target; 
    }
    Leaf * res1 =  del(root->left, target); Leaf * res2 = del(root->right, target);
    if (res1 == nullptr) return res2;
    return res1;
}

Leaf * find(Leaf * root, int val)
{
    if (root == nullptr) return nullptr;
    if (root->value == val) return root;
    if (val < root->value) return find(root->left, val);
    if (val > root->value) return find(root->right, val);
}

int main()
{

    return 0;
}