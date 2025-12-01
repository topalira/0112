#pragma once

#include "Figure.h"

class Triangle :
    public Figure
{
public:

    void ShowArea() const;
    virtual void PrintFile();
    virtual void PrintConsole();
};