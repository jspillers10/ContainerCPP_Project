#include "Container.h"
#include <iostream>

// Use const for the container so we don't accidentally modify it while printing
std::ostream& operator<<(std::ostream& os, const DoubleContainer& a) {
    for (int i = 0; i < a.currentSize; i++) {
        os << a.content[i] << " "; // Space-separated is usually more readable
    }
    return os;

// Assignment operator with self-assignment check
DoubleContainer& DoubleContainer::operator=(const DoubleContainer& j) { 
    if (this != &j) { // Self-assignment guard
        delete[] content; // Use delete[] for arrays
        maxSize = j.maxSize;
        currentSize = j.currentSize;
        content = new double[maxSize]; 
        for (int i = 0; i < currentSize; i++) {
            content[i] = j.content[i];
        }
    }
    return *this;
}


DoubleContainer DoubleContainer::operator-(const DoubleContainer& dc) {
    DoubleContainer f;
    int s;
    bool isTrue = false;
    if (currentSize <= dc.currentSize) {
        f.currentSize = dc.currentSize;
        s = currentSize;
        isTrue = true;
    } 
    else {
        f.currentSize = currentSize;
        s = dc.currentSize;
    }
    for (int i = 0; i < s; i++){
        f.content[i] = content[i] - dc.content[i];
    }

    if (isTrue) {
        for (int i = s; i < currentSize; i++) {
            f.content[i] = dc.content[i];
        }
    } 
    else {
        for (int i = s; i < currentSize; i++) {
            f.content[i] = content[i];
        }
    }
    f.Size();
    return f;
}

double DoubleContainer::operator*(const DoubleContainer& g) {
    double h = 0;
    int s;
    bool isTrue = true;
    if (currentSize <= g.currentSize) {
        s = currentSize;
    } 
    else {
        s = g.currentSize;
        isTrue = false;
    }
    for (int i = 0; i < s; i++) {
        h += content[i] * g.content[i];
    }
    if (isTrue) {
        for (int i = s; i < g.currentSize; i++) {
            h += g.content[i];
        }
    } 
    else {
        for (int i = s; i < currentSize; i++) {
            h += content[i];
        }
    }
    return h;
}

void DoubleContainer::operator-() {
    for (int i = 0; i < currentSize; i++) {
        content[i] *= -1;
    }
}

void DoubleContainer::operator*(const double e) {
    for (int i = 0; i < currentSize; i++) {
        content[i] *= e;
    }
}

void DoubleContainer::operator=(const DoubleContainer& j) { 
    delete content;
    maxSize = j.maxSize;
    currentSize = j.currentSize;
    content = new double [currentSize];
    for (int i = 0; i < currentSize; i++) {
        content[i] = j.content[i];
    }
}

DoubleContainer::DoubleContainer() {
    content = new double[5];
    currentSize = 5;
    Size();
}

DoubleContainer::DoubleContainer(const double ac[], int dd) {
    currentSize = dd;
    content = new double[dd];

    for (int i = 0; i < dd; i++) {
        content[i] = ac[i];
    }
    Size();
}

DoubleContainer::DoubleContainer(const DoubleContainer& da) {
    maxSize = da.maxSize;
    currentSize = da.currentSize;
    content = new double[currentSize];
    for (int i = 0; i < currentSize; i++) {
        content[i] = da.content[i];
    }
}

void DoubleContainer::Size() {
    if (currentSize >= maxSize) {
        maxSize = currentSize + 5;
    }
}

void DoubleContainer::Add(double add) {
    // Only reallocate if we have run out of space
    if (currentSize >= maxSize) {
        maxSize = currentSize + 5; 
        double* nextContent = new double[maxSize];
        for (int i = 0; i < currentSize; i++) {
            nextContent[i] = content[i];
        }
        delete[] content;
        content = nextContent;
    }
    content[currentSize++] = add;
}

if (currentSize > 0) {
        return content[--currentSize];
    }
    return 0.0; // Or throw an error if empty
}

void DoubleContainer::Clear() {
    delete[] content;
    currentSize = 0;
    maxSize = 5;
    content = new double[maxSize];
}

DoubleContainer::~DoubleContainer() {
    delete[] content; // Essential for preventing memory leaks
}