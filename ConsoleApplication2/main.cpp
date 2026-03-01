#include "Queue.h"
#include "Stack.h"
#include "List.h"
#include "QueueIterator.h"
#include "StackIterator.h"
#include "Print.h"

int main()
{
    Queue q;
    q.add(1);
    q.add(2);
    q.add(3);

    Print::show(q);

    QueueIterator it(&q);

    while (it.hasNext())
        std::cout << it.next() << " ";

    std::cout << std::endl;

    Stack<int> s;
    s.add(10);
    s.add(20);

    Print::show(s);

    return 0;
}