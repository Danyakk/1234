#include <iostream>

#include "Rectangle.h"

using namespace std;

void Rectangle::ShowArea() const
{
    cout << "Square of rectangle: " << m_value1 * m_value2 << endl;
}

void Rectangle::ShowLenght() const
{
    cout << "P of Rectangle: " << (m_value1 * m_value1) + (m_value2 * m_value2) << endl;
}