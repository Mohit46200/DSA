// Hiding all unnecessary(sensitive) details  and showing only  important details

// done by access modifiers 

// imp point -> ye class khud kabhi object nahi banati balki ye dusari class ke liye blueprint banti hai
//  An abstract class can contain normal functions and data members too.
// It doesn't have to contain only pure virtual functions.
#include <iostream>
#include <string>
using namespace std;

class Shape { // abstract class
    virtual void draw() = 0; // pure virtual function  ye likhne ne Shapce class apne aap abstract class ban jati hai
};

class Circle : public Shape {
public:
    void draw() {
        cout << "drawing a circle\n";
    }
};

int main() {
    Circle c1;
    c1.draw();

    return 0;
}