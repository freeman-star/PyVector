#include "functions.h"
#include <pybind11/stl.h>
#include <pybind11/pybind11.h>
// Function to create a vector of integers with a specified size and fill it with specified values
std::vector<int> create_vector(int size, int value) {
    return std::vector<int>(size, value);
}
// Function to print the elements of a vector
void print_vector(const std::vector<int>& vec) {
    for (const auto& elem : vec) {
        std::cout << elem << " ";
    }
    std::cout << std::endl;
}
// Function to add vectors  
std::vector<int> add_vectors(const std::vector<int>& vec1, const std::vector<int>& vec2) {
    if (vec1.size() != vec2.size()) {
        throw std::invalid_argument("Vectors must be of the same size for addition.");
    }
    std::vector<int> result(vec1.size());
    for (size_t i = 0; i < vec1.size(); ++i) {
        result[i] = vec1[i] + vec2[i];
    }
    return result;
}
// Function to subtract vectors
std::vector<int> subtract_vectors(const std::vector<int>& vec1, const std::vector<int>& vec2) {
    if (vec1.size() != vec2.size()) {
        throw std::invalid_argument("Vectors must be of the same size for subtraction.");
    }
    std::vector<int> result(vec1.size());
    for (size_t i = 0; i < vec1.size(); ++i) {
        result[i] = vec1[i] - vec2[i];
    }
    return result;
}
// Function to multiply a vector by a scalar
std::vector<int> multiply_vector_by_scalar(const std::vector<int>& vec, int scalar) {
    std::vector<int> result(vec.size());
    for (size_t i = 0; i < vec.size(); ++i) {
        result[i] = vec[i] * scalar;
    }
    return result;
}
PYBIND11_MODULE(functions_module, m) {
    m.doc() = "Functions for vector operations"; // Module docstring
    m.def("create_vector", (std::vector<int> (*)(int, int)) &create_vector);
    m.def("print_vector", &print_vector);
    m.def("add_vectors", &add_vectors);
    m.def("subtract_vectors", &subtract_vectors);
    m.def("multiply_vector_by_scalar", &multiply_vector_by_scalar);
}