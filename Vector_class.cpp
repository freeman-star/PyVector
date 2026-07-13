#include "Vector_class.h"
#include <pybind11/stl.h>
#include <pybind11/pybind11.h>
// Constructor to create a vector of integers with a specified size and fill it with specified values
Vector::Vector(int size, int value) : data(size, value) {}
void Vector::print() const {
    for (const auto& elem : data) {
        std::cout << elem << " ";
    }
    std::cout << std::endl;
}
// Function to add two vectors
Vector Vector::add(const Vector& other) const {
    if (data.size() != other.data.size()) {
        throw std::invalid_argument("Vectors must be of the same size for addition.");
    }
    Vector result(data.size(), 0); 
    for (size_t i = 0; i < data.size(); ++i) {
        result.data[i] = data[i] + other.data[i];
    }
    return result;
}
// Function to subtract two vectors
Vector Vector::subtract(const Vector& other) const {
    if (data.size() != other.data.size()) {
        throw std::invalid_argument("Vectors must be of the same size for subtraction.");
    }
    Vector result(data.size(), 0); 
    for (size_t i = 0; i < data.size(); ++i) {
        result.data[i] = data[i] - other.data[i];
    }
    return result;
}
// Function to multiply the vector by a scalar
Vector Vector::multiply_by_scalar(int scalar) const {
    Vector result(data.size(), 0); 
    for (size_t i = 0; i < data.size(); ++i) {
        result.data[i] = data[i] * scalar;
    }
    return result;
}

PYBIND11_MODULE(vector_module, m) {
    m.doc() = "Vector class for handling integer vectors"; // Module docstring
    pybind11::class_<Vector>(m, "Vector")
        .def(pybind11::init<int, int>())
        .def("print", &Vector::print)
        .def("add", &Vector::add)
        .def("subtract", &Vector::subtract)
        .def("multiply_by_scalar", &Vector::multiply_by_scalar);
}