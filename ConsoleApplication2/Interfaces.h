#pragma once
#include <iostream>

class ICollection
{
public:
    virtual void add(int value) = 0;
    virtual void remove() = 0;
};

class IPrint
{
public:
    virtual void print() = 0;
};