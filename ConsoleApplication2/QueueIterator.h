#pragma once
#include "Iterator.h"
#include "Queue.h"

class QueueIterator : public Iterator
{
    Queue* q;
    int index = 0;

public:
    QueueIterator(Queue* queue)
    {
        q = queue;
    }

    bool hasNext()
    {
        return index < q->size;
    }

    int next()
    {
        return q->data[index++];
    }
};