#include <vector>
#include <iostream>

class Vector {
public:
    // Member variable to hold the vector data
    std::vector<int> data;
    // Constructor to create a vector of integers with a specified size and initial value
    Vector(int size, int value);

    // Function to print the elements of the vector
    void print() const ;

    // Function to add two vectors
    Vector add(const Vector& other) const ;

    // Function to subtract two vectors
    Vector subtract(const Vector& other) const ;

    // Function to multiply the vector by a scalar
    Vector multiply_by_scalar(int scalar) const ;
};