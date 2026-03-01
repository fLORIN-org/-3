#pragma once
#include "Iterator.h"
#include "Stack.h"

class StackIterator : public Iterator
{
    Stack<int>* s;
    int index = 0;

public:
    StackIterator(Stack<int>* stack)
    {
        s = stack;
    }

    bool hasNext()
    {
        return index < s->size;
    }

    int next()
    {
        return s->data[index++];
    }
};