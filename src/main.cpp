#include <iostream>
#include <vector>
#include "Vial.h"

// A very basic program that creates a few Vial objects, prints them,
// sorts them using a simple bubble sort, and prints them again.  This is
// written with a beginner in mind: each step is spelled out and the code
// is easy to follow.

int main() {
    // create a vector (growable array) of Vial objects with some numbers
    std::vector<Vial> vials;
    vials.emplace_back(5);
    vials.emplace_back(1);
    vials.emplace_back(4);
    vials.emplace_back(2);
    vials.emplace_back(3);

    // print the initial (unsorted) list
    std::cout << "Before sorting:\n";
    for (const auto &v : vials) {
        std::cout << v.toString() << " ";
    }
    std::cout << "\n";

    // bubble sort: repeatedly walk through the array and swap adjacent
    // elements if they are out of order.  This is not the fastest sorting
    // algorithm, but it's easy to understand and fine for a small list.
    bool swapped;
    do {
        swapped = false;
        for (size_t i = 1; i < vials.size(); ++i) {
            if (vials[i-1].getValue() > vials[i].getValue()) {
                // swap the two vials
                Vial temp = vials[i-1];
                vials[i-1] = vials[i];
                vials[i] = temp;
                swapped = true;
            }
        }
    } while (swapped);

    // print the sorted list
    std::cout << "After sorting:\n";
    for (const auto &v : vials) {
        std::cout << v.toString() << " ";
    }
    std::cout << "\n";

    return 0;
}
