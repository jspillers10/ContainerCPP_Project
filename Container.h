#ifndef CONTAINER_H
#define CONTAINER_H

#include <iostream>
#include <ostream>

class DoubleContainer {
    // Take by const reference so we can print temp/const objects
    friend std::ostream& operator<<(std::ostream&, const DoubleContainer&);

public:
    DoubleContainer();
    DoubleContainer(const double[], int); 
    DoubleContainer(const DoubleContainer&); 
    ~DoubleContainer(); 

    // Basic Arithmetic
    DoubleContainer operator+(const DoubleContainer&) const;
    DoubleContainer operator-(const DoubleContainer&) const;
    double operator*(const DoubleContainer&) const; // Dot product
    
    // Unary and Scaling
    void operator-(); // Negation
    void operator*(const double); // Consider changing to operator*=
    
    // Assignment: Return reference for chaining
    DoubleContainer& operator=(const DoubleContainer&);

    double Remove();
    void Size();
    void Add(double);
    void Clear();

private:
    double* content;
    int maxSize;
    int currentSize;
};

#endif