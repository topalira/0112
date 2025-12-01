#include <iostream>

#include "Rectangle.h"

using namespace std;

void Rectangle::ShowArea() const
{
    cout << "Square of rectangle: " << m_value1 * m_value2 << endl;
}
void Rectangle::PrintFile()
{
    cout << "Rectangle printfile " << endl;;
}
void Rectangle::PrintConsole()
{
    cout << "Rectangle printconsole " << endl;
}