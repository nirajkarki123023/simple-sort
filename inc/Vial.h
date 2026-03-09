#ifndef VIAL_H
#define VIAL_H

// A very simple class that wraps an integer.  In this tiny project we
// pretend each number lives inside a "vial" (a little container).  The
// class has only a few methods so a beginner can see how a header file
// is structured.

#include <string>

class Vial {
public:
    // constructor: if you give a number it stores it, otherwise it starts
    // at 0.  The syntax here is the usual C++ way to make an object hold
    // some piece of data.
    explicit Vial(int value = 0);

    // retrieve the stored value
    int getValue() const;

    // change the stored value
    void setValue(int value);

    // return a string representation so we can print the vial easily
    std::string toString() const;

private:
    int m_value; // the number inside the vial
};

#endif // VIAL_H
