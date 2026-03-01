#pragma once
#include <iostream>

class Print
{
public:
    template <class T>
    static void show(T& obj)
    {
        obj.print();
    }
};