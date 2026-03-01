#pragma once
#include "Interfaces.h"

class Queue : public ICollection, public IPrint
{
public:
    int data[10];
    int size = 0;

    void add(int value)
    {
        data[size++] = value;
    }

    void remove()
    {
        if (size > 0)
        {
            for (int i = 0; i < size - 1; i++)
                data[i] = data[i + 1];
            size--;
        }
    }

    void print()
    {
        for (int i = 0; i < size; i++)
            std::cout << data[i] << " ";
        std::cout << std::endl;
    }
};