#pragma once

#include "Figure.h"

class Circle :
    public Figure
{
public:

    void ShowArea() const;
    virtual void PrintFile();
    virtual void PrintConsole();
};