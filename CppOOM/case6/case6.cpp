// case6.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <string>

class Y {
public:
    Y(){}
    ~Y(){}
    bool operator==(const Y&) const {
        std::cout << __FUNCTION__":" << __LINE__ << std::endl;
        return true;
    }
};

class X {
public:
    X(){}
    ~X(){}
    operator class Y() const {
        std::cout << __FUNCTION__":" << __LINE__ << std::endl;
        return Y();
    }
    operator bool() { return true; }
    operator std::string() const{ return std::string(); }
    X getValue() { return X(); }
};

struct Base { int i; virtual void f(){ std::cout << __FUNCTION__":" << __LINE__ << std::endl; } };
struct Derived : Base { void f() { std::cout << __FUNCTION__":" << __LINE__ << std::endl; } };

int main()
{
    std::cout << "Hello World!\n";
    Y yy;
    X xx;
    if (yy == xx.getValue()) {
        std::cout << __FUNCTION__":" << __LINE__ << std::endl;
    }
    if (yy.operator==(xx.getValue().operator struct Y())) {
        std::cout << __FUNCTION__":" << __LINE__ << std::endl;
        yy == xx.getValue();
        xx == false;
        std::string("dfa") + std::string(xx);
    }
    {
        int* pi = new int[10];
        delete[10] pi;
    }
    {
        Base b;
        b.f();
        b.~Base();
        new (&b) Derived;
        b.f();
        void* ptr = new char[sizeof(Derived)];
        Derived* dptr = new (ptr) Derived;
        dptr->f();
        dptr->~Derived();
        delete[] ptr;
    }
}

// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu

// Tips for Getting Started: 
//   1. Use the Solution Explorer window to add/manage files
//   2. Use the Team Explorer window to connect to source control
//   3. Use the Output window to see build output and other messages
//   4. Use the Error List window to view errors
//   5. Go to Project > Add New Item to create new code files, or Project > Add Existing Item to add existing code files to the project
//   6. In the future, to open this project again, go to File > Open > Project and select the .sln file
