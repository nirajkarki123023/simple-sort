#include "Vial.h"
#include <sstream> // for building strings

// Definition of the constructor we declared in the header.
Vial::Vial(int value)
    : m_value(value) // initialize our one member variable
{
}

int Vial::getValue() const {
    return m_value;
}

void Vial::setValue(int value) {
    m_value = value;
}

std::string Vial::toString() const {
    std::ostringstream ss;
    ss << m_value;
    return ss.str();
}
