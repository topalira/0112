#pragma once

#include "Figure.h"

class Rectangle :
    public Figure
{
public:

    void ShowArea() const;
    virtual void PrintFile();
    virtual void PrintConsole();
};