#pragma once
#include "Interfaces.h"

template <class T>
class Stack : public ICollection, public IPrint
{
public:
    T data[10];
    int size = 0;

    void add(T value)
    {
        data[size++] = value;
    }

    void remove()
    {
        if (size > 0)
            size--;
    }

    void print()
    {
        for (int i = 0; i < size; i++)
            std::cout << data[i] << " ";
        std::cout << std::endl;
    }
};